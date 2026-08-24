# LSB Steganography in C

A C programming based image steganography project that hides secret data inside
a BMP image using the Least Significant Bit (LSB) technique.

## Features

- Encode secret data into BMP images
- Decode hidden data from BMP images
- Validate command-line arguments
- Check image capacity before encoding
- Preserve BMP image header
- Store secret file extension and size
- Extract the hidden file during decoding

## Technologies

- C
- File handling
- Bit manipulation
- LSB steganography
- BMP image format
- Command-line arguments

## How to Compile

gcc test_encode.c encode.c decode.c -o steg

## Encoding

.\steg.exe -e beautiful.bmp secret.txt output.bmp

## Decoding

.\steg.exe -d output.bmp

## Project Flow

Encoding:

BMP Image + Secret File
        ↓
Capacity Check
        ↓
Copy BMP Header
        ↓
Encode Magic String
        ↓
Encode Secret File Extension
        ↓
Encode Secret File Size
        ↓
Encode Secret Data
        ↓
Output BMP

Decoding:

Output BMP
    ↓
Decode Magic String
    ↓
Decode File Extension
    ↓
Decode File Size
    ↓
Decode Secret Data
    ↓
Recovered File