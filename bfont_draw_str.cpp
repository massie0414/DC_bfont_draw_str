#include <kos.h>

int main(int argc, char **argv)
{
    vid_set_mode(DM_640x480, PM_RGB565);

    int x = 150;
    int y = 250;

    bfont_draw_str(
        vram_s + x * 640 + y,	// どこに文字を描くか
        640,                    // 画面1行の幅
        0,                      // 背景を塗るかどうか(0:文字だけ描画 1:背景も塗る)
        "Hello Dreamcast!"	    // 描画する文字列
    );

    while (1) 
    {
        // VBlankまで待つ
        vid_waitvbl();
    }

    return 0;
}