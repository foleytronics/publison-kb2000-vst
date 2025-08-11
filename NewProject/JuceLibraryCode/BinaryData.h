/* =========================================================================================

   This is an auto-generated file: Any edits you make may be overwritten!

*/

#pragma once

namespace BinaryData
{
    extern const char*   brushed;
    const int            brushedSize = 2697009;

    extern const char*   PublisonKB2000overall;
    const int            PublisonKB2000overallSize = 5394095;

    extern const char*   PublisonKBDRAFT1;
    const int            PublisonKBDRAFT1Size = 17911556;

    extern const char*   PublisonKBDRAFT2;
    const int            PublisonKBDRAFT2Size = 18231105;

    extern const char*   PublisonKBDRAFT3;
    const int            PublisonKBDRAFT3Size = 18119630;

    extern const char*   PublisonKBDRAFT4;
    const int            PublisonKBDRAFT4Size = 17751075;

    extern const char*   PublisonKBDRAFT5;
    const int            PublisonKBDRAFT5Size = 4075767;

    extern const char*   PublisonKBdraft6;
    const int            PublisonKBdraft6Size = 9053374;

    extern const char*   PublisonKBDRAFT7;
    const int            PublisonKBDRAFT7Size = 3399505;

    extern const char*   PublisonKBDRAFT9;
    const int            PublisonKBDRAFT9Size = 1589582;

    extern const char*   PublisonKBDRAFT10;
    const int            PublisonKBDRAFT10Size = 1571533;

    extern const char*   PublisonKBDRAFT11;
    const int            PublisonKBDRAFT11Size = 1571625;

    extern const char*   PublisonKBDRAFT14;
    const int            PublisonKBDRAFT14Size = 1580440;

    extern const char*   PublisonKBDRAFT13;
    const int            PublisonKBDRAFT13Size = 1577599;

    extern const char*   PublisonKBDRAFT15;
    const int            PublisonKBDRAFT15Size = 13405842;

    extern const char*   PublisonKBDRAFT16;
    const int            PublisonKBDRAFT16Size = 812186;

    extern const char*   SWITCHMID3;
    const int            SWITCHMID3Size = 53778;

    extern const char*   SWITCHOFF3;
    const int            SWITCHOFF3Size = 67109;

    extern const char*   SWITCHON3;
    const int            SWITCHON3Size = 62735;

    extern const char*   SWITCHOFF4;
    const int            SWITCHOFF4Size = 19553;

    extern const char*   SWITCHMID4;
    const int            SWITCHMID4Size = 18929;

    extern const char*   SWITCHON4;
    const int            SWITCHON4Size = 20400;

    // Number of elements in the namedResourceList and originalFileNames arrays.
    const int namedResourceListSize = 22;

    // Points to the start of a list of resource names.
    extern const char* namedResourceList[];

    // Points to the start of a list of resource filenames.
    extern const char* originalFilenames[];

    // If you provide the name of one of the binary resource variables above, this function will
    // return the corresponding data and its size (or a null pointer if the name isn't found).
    const char* getNamedResource (const char* resourceNameUTF8, int& dataSizeInBytes);

    // If you provide the name of one of the binary resource variables above, this function will
    // return the corresponding original, non-mangled filename (or a null pointer if the name isn't found).
    const char* getNamedResourceOriginalFilename (const char* resourceNameUTF8);
}
