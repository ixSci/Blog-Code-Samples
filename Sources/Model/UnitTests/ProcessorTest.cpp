#include <gmock/gmock.h>
#include <gtest/gtest.h>
#include "CustomPrinters.h"
#include "FakeProcessor.h"
#include "Vertex.h"

using namespace testing;

class ProcessorTest: public Test
{};

TEST_F(ProcessorTest, Processor_UninterestingCall_CallsCorrectPrintTo)
{
    StrictMock<FakeProcessor> processor;

    processor.processNode(Vertex{"unexpected"});
}
