#pragma once
#include <unordered_map>

template<typename ValueType>
class TelemetricCounter
{
public:
	/// <summary>
	/// Increment the count of a specific value by 1.
	/// </summary>
	/// <param name="value">The value to increment the count for.</param>
	ValueType Receive(const ValueType& value)
	{
		m_counters[value]++; // Increment the count for the given value
		return value; // Return the value that was received
	}


	/// <summary>
	/// Get the count of a specific value.
	/// </summary>
	/// <param name="value">The value to get the count for.</param>
	/// <returns>The count of the specified value, or 0 if the value is not present.</returns>
	uint32_t GetCountOf(const ValueType& value) const
	{
		auto it = m_counters.find(value);
		return (it != m_counters.end()) ? it->second : 0;
	}


private:
	std::unordered_map<ValueType, uint32_t> m_counters; // Map to store the count of each value
};