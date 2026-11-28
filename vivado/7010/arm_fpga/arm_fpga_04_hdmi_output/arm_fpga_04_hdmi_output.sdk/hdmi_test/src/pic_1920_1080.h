/* Test pattern: eight horizontal grey bands, black at the top to white at the bottom.
 * Replace this array with your own picture (RGB, 8 bits per channel). */
const unsigned char Pixel_1920_1080[6220800] = {
    [0 ... 777599] = 0x03,
    [777600 ... 1555199] = 0x27,
    [1555200 ... 2332799] = 0x4B,
    [2332800 ... 3110399] = 0x6F,
    [3110400 ... 3887999] = 0x93,
    [3888000 ... 4665599] = 0xB7,
    [4665600 ... 5443199] = 0xDB,
    [5443200 ... 6220799] = 0xFF,
};
