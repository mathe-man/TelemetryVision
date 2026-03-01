#pragma once

#include <unordered_map>
#include <TelemetrySerie.h>
#include <memory>
#include <string>

class TelemetryManager
{
public:
	TelemetryManager() = default;
	~TelemetryManager() {
		m_series.clear(); // Clear the map of series, this will automatically call the destructor of each series
	}

	template<typename ValueType, typename TimestampType>
	std::shared_ptr<TelemetrySerieBase> CreateSerie(const std::string& name)
	{
		m_series[name] = std::make_shared<TelemetrySerie<ValueType, TimestampType>>(name); // Create a new series and store it in the map
		return m_series[name]; // Return the created series
	}


private:
	std::unordered_map<std::string, std::shared_ptr<TelemetrySerieBase>> m_series; // Map of the series, using TelemetrySerieBase to store any type of series
};

