/* Test pattern: eight horizontal grey bands, black at the top to white at the bottom.
 * Replace this array with your own picture (RGB, 8 bits per channel). */
const unsigned char Pixel_1280_720[2764800] = {
    [0 ... 345599] = 0x03,
    [345600 ... 691199] = 0x27,
    [691200 ... 1036799] = 0x4B,
    [1036800 ... 1382399] = 0x6F,
    [1382400 ... 1727999] = 0x93,
    [1728000 ... 2073599] = 0xB7,
    [2073600 ... 2419199] = 0xDB,
    [2419200 ... 2764799] = 0xFF,
};
