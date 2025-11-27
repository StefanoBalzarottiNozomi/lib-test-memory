// The following ifdef block is the standard way of creating macros which make exporting
// from a DLL simpler. All files within this DLL are compiled with the LIBV1_EXPORTS
// symbol defined on the command line. This symbol should not be defined on any project
// that uses this DLL. This way any other project whose source files include this file see
// LIBV3_API functions as being imported from a DLL, whereas this DLL sees symbols
// defined with this macro as being exported.
#include <string>
#ifdef LIBV3_EXPORTS
#define LIBV3_API __declspec(dllexport)
#else
#define LIBV3_API __declspec(dllimport)
#endif

#define MAX_BUFFER_SIZE 131072
#define NUMBER_ARRAY_SIZE 4096
#define NUMBER_ARRAY_SIZE2 8192
#define NUMBER_ARRAY_SIZE3 16384


typedef struct {
	char ones[NUMBER_ARRAY_SIZE];
	char twos[NUMBER_ARRAY_SIZE];
	char threes[NUMBER_ARRAY_SIZE];
	char fours[NUMBER_ARRAY_SIZE];
} Vdata;

typedef struct {
	char ones[NUMBER_ARRAY_SIZE];
	char twos[NUMBER_ARRAY_SIZE];
	char threes[NUMBER_ARRAY_SIZE];
	char fours[NUMBER_ARRAY_SIZE];
	char fives[NUMBER_ARRAY_SIZE2];
	char sixes[NUMBER_ARRAY_SIZE2];
	char sevens[NUMBER_ARRAY_SIZE2];
	char eights[NUMBER_ARRAY_SIZE2];
} Vdata2;

typedef struct {
	char ones[NUMBER_ARRAY_SIZE];
	char twos[NUMBER_ARRAY_SIZE];
	char threes[NUMBER_ARRAY_SIZE];
	char fours[NUMBER_ARRAY_SIZE];
	char fives[NUMBER_ARRAY_SIZE2];
	char sixes[NUMBER_ARRAY_SIZE2];
	char sevens[NUMBER_ARRAY_SIZE2];
	char eights[NUMBER_ARRAY_SIZE2];
	char nines[NUMBER_ARRAY_SIZE3];
	char tens[NUMBER_ARRAY_SIZE3];
} Vdata3;


enum DataType
{
	VData = 1,
	StringData = 2,
	NoData = 3,
	VData2 = 4,
	VData3 = 5,
};

typedef struct Datav3 {
	DataType dataType;
	int bufferSize;
	union {
		Vdata vdata;
		Vdata2 vdata2;
		Vdata3 vdata3;
		char stringData[MAX_BUFFER_SIZE];
		char buffer[MAX_BUFFER_SIZE];
	} buffer;
} Datav3;

typedef void(*ProcessDataV3Func)(Datav3* data);

// This class is exported from the dll
class LIBV3_API Clibv3 {
public:
	Clibv3(void);
	// TODO: add your methods here.
};

#ifdef __cplusplus
extern "C" {
#endif

LIBV3_API int ExecuteCallback(ProcessDataV3Func callback);

#ifdef __cplusplus
}
#endif