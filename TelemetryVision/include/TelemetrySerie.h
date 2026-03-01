#pragma once

#include <vector>
#include <TelemetricValue.h>

/// <summary>
/// A base class for TelemetrySerie, it's used to store multiple type of TelemetricSerie in the same container.
/// </summary>
class TelemetrySerieBase
{
public:
	virtual ~TelemetrySerieBase() = default; // Virtual destructor for proper cleanup of derived classes

	/// <returns>Name of the value stored in this serie</returns>
	const std::string& getName() const { return m_name; } // Get the name of the value stored in this serie

protected:
	std::string m_name; // Name of the value stored in this serie
};

/// <summary>
/// Store a series of telemetric values, each with its own timestamp. This class allows us to group TelemetricValue.
/// </summary>
/// <typeparam name="ValueType"></typeparam>
/// <typeparam name="TimestampType"></typeparam>
template<typename ValueType, typename TimestampType>
class TelemetrySerie : public TelemetryValueBase
{
public:
	using TelemetricValueType = TelemetricValue<ValueType, TimestampType>; // Reduced verbosity for the type

	/// <summary>
	/// 
	/// </summary>
	/// <param name="name">Name of the stored value</param>
	/// <param name="data">Initial datas, default is an empty list</param>
	TelemetrySerie(const std::string& name, const std::vector<TelemetricValueType>& data = new ()) // Given the name and data, initialize the telemetry series 
		: m_name(name), m_data(data) {}



	/// <returns>List of the TelemetricValue stored in this serie</returns>
	const std::vector<TelemetricValueType>& getData() const { return m_data; }

	/// <returns>Get the last value of the serie</returns>
	const TelemetricValueType& getLastValue() const { return m_data.back(); }

	/// <summary>
	/// Add a new value to the serie.
	/// </summary>
	/// <param name="value">New TelemetricValue to add.</param>
	void addValue(const TelemetricValueType& value) { m_data.push_back(value); }

	
private:
	std::vector<TelemetricValueType> m_data; // List of the TelemetricValue stored in this serie
};