#pragma once
/// <summary>
/// Represents a telemetric value with its associated timestamp.
/// </summary>
/// <typeparam name="ValueType">Type of the mesured value.</typeparam>
/// <typeparam name="TimeStampType">The type used for the timestamp, default is float.</typeparam>
template<typename ValueType, typename TimeStampType = float>
struct TelemetricValue
{
	ValueType value;
	TimeStampType timestamp;
};

class Foo
{
public:
	int FooF();
};