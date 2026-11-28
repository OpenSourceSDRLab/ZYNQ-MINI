/* Test pattern: eight horizontal grey bands, black at the top to white at the bottom.
 * Replace this array with your own picture (RGB, 8 bits per channel). */
const unsigned char gImage_pic800_480[1152000] = {
    [0 ... 143999] = 0x03,
    [144000 ... 287999] = 0x27,
    [288000 ... 431999] = 0x4B,
    [432000 ... 575999] = 0x6F,
    [576000 ... 719999] = 0x93,
    [720000 ... 863999] = 0xB7,
    [864000 ... 1007999] = 0xDB,
    [1008000 ... 1151999] = 0xFF,
};
