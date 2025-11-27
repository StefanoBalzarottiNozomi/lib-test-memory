// The following ifdef block is the standard way of creating macros which make exporting
// from a DLL simpler. All files within this DLL are compiled with the LIBV1_EXPORTS
// symbol defined on the command line. This symbol should not be defined on any project
// that uses this DLL. This way any other project whose source files include this file see
// LIBV1_API functions as being imported from a DLL, whereas this DLL sees symbols
// defined with this macro as being exported.
#include <string>
#ifdef LIBV1_EXPORTS
#define LIBV1_API __declspec(dllexport)
#else
#define LIBV1_API __declspec(dllimport)
#endif

#define DEFAULT_BUFFER_SIZE 16384
#define NUMBER_ARRAY_SIZE 4096

typedef struct {
	 char ones[NUMBER_ARRAY_SIZE];
	 char twos[NUMBER_ARRAY_SIZE];
	 char threes[NUMBER_ARRAY_SIZE];
	 char fours[NUMBER_ARRAY_SIZE];
} Vdata;


enum DataType
{
	VData = 1,
	StringData = 2,
	NoData = 3
};

typedef struct Datav1 {
	DataType dataType;
	int bufferSize;
	union {
		Vdata vdata;
		char stringData[DEFAULT_BUFFER_SIZE];
		char buffer[DEFAULT_BUFFER_SIZE];
	} buffer;
} Datav1;

typedef void(*ProcessDataV1Func)(Datav1* data);

// This class is exported from the dll
class LIBV1_API Clibv1 {
public:
	Clibv1(void);
	// TODO: add your methods here.
};

LIBV1_API int ExecuteCallback(ProcessDataV1Func callback);
