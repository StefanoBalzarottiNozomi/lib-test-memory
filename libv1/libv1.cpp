#define _CRT_SECURE_NO_WARNINGS
// libv1.cpp : Defines the exported functions for the DLL.
//

#include "pch.h"
#include "framework.h"
#include "libv1.h"


// This is an example of an exported function.
LIBV1_API int ExecuteCallback(ProcessDataV1Func callback)
{
	{
		Datav1 data1;
		data1.dataType = DataType::VData;
		data1.bufferSize = sizeof(Vdata);
		std::memset(data1.buffer.vdata.ones, 1, sizeof(data1.buffer.vdata.ones));
		std::memset(data1.buffer.vdata.twos, 2, sizeof(data1.buffer.vdata.twos));
		std::memset(data1.buffer.vdata.threes, 3, sizeof(data1.buffer.vdata.threes));
		std::memset(data1.buffer.vdata.fours, 4, sizeof(data1.buffer.vdata.fours));
		callback(&data1);
	}
	{
		Datav1 data2;
		data2.dataType = DataType::StringData;
		std::string sampleString = "This is a sample string data for testing.";
		data2.bufferSize = sizeof(sampleString);
		std::strncpy(data2.buffer.stringData, sampleString.c_str(), DEFAULT_BUFFER_SIZE - 1);
		callback(&data2);
	}
	{
		Datav1 data3;
		data3.dataType = DataType::NoData;
		data3.bufferSize = 0;
		callback(&data3);
	}

    return 0;
}

// This is the constructor of a class that has been exported.
Clibv1::Clibv1()
{
    return;
}
