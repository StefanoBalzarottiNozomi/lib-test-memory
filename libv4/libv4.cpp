#define _CRT_SECURE_NO_WARNINGS
// libv1.cpp : Defines the exported functions for the DLL.
//

#include "pch.h"
#include "framework.h"
#include "libv4.h"


// This is an example of an exported function.
LIBV4_API int ExecuteCallback(ProcessDataV3Func	 callback)
{
	{
		Datav3 data1;
		data1.dataType = DataType::VData;
		data1.bufferSize = sizeof(Vdata);
		std::memset(data1.buffer.vdata.ones, 1, sizeof(data1.buffer.vdata.ones));
		std::memset(data1.buffer.vdata.twos, 2, sizeof(data1.buffer.vdata.twos));
		std::memset(data1.buffer.vdata.threes, 3, sizeof(data1.buffer.vdata.threes));
		std::memset(data1.buffer.vdata.fours, 4, sizeof(data1.buffer.vdata.fours));
		callback(&data1);
	}
	{
		Datav3 data2;
		data2.dataType = DataType::StringData;
		std::string sampleString = "This is a sample string data for testing.\0";
		data2.bufferSize = sizeof(sampleString);
		std::strncpy(data2.buffer.stringData, sampleString.c_str(), MAX_BUFFER_SIZE - 1);
		callback(&data2);
	}
	{
		Datav3 data3;
		data3.dataType = DataType::NoData;
		data3.bufferSize = 0;
		callback(&data3);
	}
	{
		Datav3 data4;
		data4.dataType = DataType::VData;
		data4.bufferSize = sizeof(Vdata2);
		Vdata2 vdata;
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		std::memset(vdata.fives, 5, sizeof(vdata.fives));
		std::memset(vdata.sixes, 6, sizeof(vdata.sixes));
		std::memset(vdata.sevens, 7, sizeof(vdata.sevens));
		std::memset(vdata.eights, 8, sizeof(vdata.eights));

		data4.buffer.vdata2 = vdata;
		callback(&data4);
	}

	{
		Datav3 data4;
		data4.dataType = DataType::VData;
		data4.bufferSize = sizeof(Vdata2);
		Vdata2 vdata;
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		std::memset(vdata.fives, 5, sizeof(vdata.fives));
		std::memset(vdata.sixes, 6, sizeof(vdata.sixes));
		std::memset(vdata.sevens, 7, sizeof(vdata.sevens));
		std::memset(vdata.eights, 8, sizeof(vdata.eights));

		data4.buffer.vdata2 = vdata;
		callback(&data4);
	}
	{
		Datav3 data5;
		data5.dataType = DataType::StringData;
		const size_t kGeneratedSize = 80000;
		std::string sampleString(kGeneratedSize, 'B');
		data5.bufferSize = static_cast<int>(sampleString.size());
		std::memcpy(data5.buffer.stringData, sampleString.data(), sampleString.size());
		data5.buffer.stringData[data5.bufferSize] = '\0';
		callback(&data5);
	}

	{
		Datav3 data6;
		data6.dataType = DataType::VData;
		data6.bufferSize = sizeof(Vdata3);
		Vdata3 vdata;
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		std::memset(vdata.fives, 5, sizeof(vdata.fives));
		std::memset(vdata.sixes, 6, sizeof(vdata.sixes));
		std::memset(vdata.sevens, 7, sizeof(vdata.sevens));
		std::memset(vdata.eights, 8, sizeof(vdata.eights));
		std::memset(vdata.nines, 9, sizeof(vdata.nines));
		std::memset(vdata.tens, 10, sizeof(vdata.tens));

		data6.buffer.vdata3 = vdata;
		callback(&data6);
	}


	return 0;
}

LIBV4_API int ExecuteCallbackv2(ProcessDataV4Func	 callback)
{
	{
		Datav4WithVData1 data1;
		data1.dataType = DataType::VData;
		data1.bufferSize = sizeof(Vdata);
		Vdata vdata;
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		callback((Datav4*)&data1);
	}
	{
		Datav4WithString data2;
		data2.dataType = DataType::StringData;
		std::string sampleString = "This is a sample string data for testing.\0";
		data2.bufferSize = sizeof(sampleString);
		std::strncpy(data2.stringData, sampleString.c_str(), MAX_BUFFER_SIZE - 1);
		callback((Datav4*)&data2);
	}

	{
		Datav4 data3;
		data3.dataType = DataType::NoData;
		data3.bufferSize = 0;
		callback(&data3);
	}
	{
		Datav4WithVData2 data4;
		data4.dataType = DataType::VData;
		data4.bufferSize = sizeof(Vdata2);
		Vdata2 vdata = {};
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		std::memset(vdata.fives, 5, sizeof(vdata.fives));
		std::memset(vdata.sixes, 6, sizeof(vdata.sixes));
		std::memset(vdata.sevens, 7, sizeof(vdata.sevens));
		std::memset(vdata.eights, 8, sizeof(vdata.eights));

		data4.vdata = vdata;
		callback((Datav4*)&data4);
	}

	{
		Datav4WithString data5;
		data5.dataType = DataType::StringData;
		const size_t kGeneratedSize = 80000;
		std::string sampleString(kGeneratedSize, 'B');
		data5.bufferSize = static_cast<int>(sampleString.size());
		std::memcpy(data5.stringData, sampleString.data(), sampleString.size());
		data5.stringData[data5.bufferSize] = '\0';
		callback((Datav4*)&data5);
	}

	{
		Datav4WithVData3 data6;
		data6.dataType = DataType::VData;
		data6.bufferSize = sizeof(Vdata3);
		Vdata3 vdata = {};
		std::memset(vdata.ones, 1, sizeof(vdata.ones));
		std::memset(vdata.twos, 2, sizeof(vdata.twos));
		std::memset(vdata.threes, 3, sizeof(vdata.threes));
		std::memset(vdata.fours, 4, sizeof(vdata.fours));
		std::memset(vdata.fives, 5, sizeof(vdata.fives));
		std::memset(vdata.sixes, 6, sizeof(vdata.sixes));
		std::memset(vdata.sevens, 7, sizeof(vdata.sevens));
		std::memset(vdata.eights, 8, sizeof(vdata.eights));
		std::memset(vdata.nines, 9, sizeof(vdata.nines));
		std::memset(vdata.tens, 10, sizeof(vdata.tens));

		data6.vdata = vdata;
		callback((Datav4*)&data6);
	}


	return 0;
}

// This is the constructor of a class that has been exported.
Clibv4::Clibv4()
{
	return;
}
