// The following ifdef block is the standard way of creating macros which make exporting
// from a DLL simpler. All files within this DLL are compiled with the LIBV1_EXPORTS
// symbol defined on the command line. This symbol should not be defined on any project
// that uses this DLL. This way any other project whose source files include this file see
// LIBV2_API functions as being imported from a DLL, whereas this DLL sees symbols
// defined with this macro as being exported.
#include <string>
#ifdef LIBV2_EXPORTS
#define LIBV2_API __declspec(dllexport)
#else
#define LIBV2_API __declspec(dllimport)
#endif

#define MAX_BUFFER_SIZE 65535
#define NUMBER_ARRAY_SIZE 4096
#define NUMBER_ARRAY_SIZE2 8192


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


enum DataType
{
	VData = 1,
	StringData = 2,
	NoData = 3,
	VData2 = 4,
};

typedef struct Datav2 {
	DataType dataType;
	int bufferSize;
	union {
		Vdata vdata;
		Vdata2 vdata2;
		char stringData[MAX_BUFFER_SIZE];
		char buffer[MAX_BUFFER_SIZE];
	} buffer;
} Datav2;

typedef void(*ProcessDataV2Func)(Datav2* data);

// This class is exported from the dll
class LIBV2_API Clibv2 {
public:
	Clibv2(void);
	// TODO: add your methods here.
};

LIBV2_API int ExecuteCallback(ProcessDataV2Func callback);
