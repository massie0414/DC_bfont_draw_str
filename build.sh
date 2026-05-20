mkdir cd_root
cd cd_root
rm 1ST_READ.BIN
cd ..
make clean
rm bfont_draw_str.bin
rm bfont_draw_str.cdi
rm IP.BIN
make
make dist
elf2bin bfont_draw_str.elf
scramble bfont_draw_str.bin cd_root/1ST_READ.BIN
rm IP.BIN
makeip IP.BIN
makedisc bfont_draw_str.cdi cd_root IP.BIN bfont_draw_str
#browse
