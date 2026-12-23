#include <gccore.h>
#include <wiiuse/wpad.h>
#include <ogc/system.h>
#include <stdio.h>

static void *xfb;
static GXRModeObj *rmode;

static void show_home(void) {
    printf("\x1b[2;1H\x1b[37mCydia\x1b[0m\n");
    printf("\x1b[3;1H\x1b[90m iOS 6-inspired Wii package browser\x1b[0m\n\n");
    printf("  Cydia     Sections     Changes     Manage     Search\n");
    printf("\x1b[36m  ----------------------------------------------------\x1b[0m\n\n");
    printf("  Welcome to Cydia\n\n");
    printf("  Open Shop Channel repository\n");
    printf("  Browse Wii homebrew applications.\n\n");
    printf("\x1b[90m  Early development shell\x1b[0m\n\n");
    printf("  Press A to select Sections\n");
    printf("  Press HOME to exit\n");
}

int main(int argc, char **argv) {
    VIDEO_Init();
    WPAD_Init();
    rmode = VIDEO_GetPreferredMode(NULL);
    xfb = MEM_K0_TO_K1(SYS_AllocateFramebuffer(rmode));
    console_init(xfb, 20, 20, rmode->fbWidth, rmode->xfbHeight,
                 rmode->fbWidth * VI_DISPLAY_PIX_SZ);
    VIDEO_Configure(rmode);
    VIDEO_SetNextFramebuffer(xfb);
    VIDEO_SetBlack(FALSE);
    VIDEO_Flush();
    VIDEO_WaitVSync();
    if (rmode->viTVMode & VI_NON_INTERLACE) VIDEO_WaitVSync();

    show_home();
    for (;;) {
        WPAD_ScanPads();
        u32 down = WPAD_ButtonsDown(0);
        if (down & WPAD_BUTTON_HOME) break;
        if (down & WPAD_BUTTON_A) {
            printf("\n\n  OSC Sections integration is not implemented yet.\n");
        }
        VIDEO_Flush();
        VIDEO_WaitVSync();
    }
    SYS_ResetSystem(SYS_RETURNTOMENU, 0, 0);
    return 0;
}
