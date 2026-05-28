#include <chrono> // for std::chrono functions

class Timer
{
private:
	// Type aliases to make accessing nested type easier
	using Clock = std::chrono::steady_clock; // clock is WHO initiates and performs the timing. Based on epoch, some internal std::chrono::duration and corresponding std::time_point
	using Second = std::chrono::duration<double>; // // defaults to std::chrono::duration<double, std::ratio<1, 1>>, which means '1 tick (in double) is 1/1 of a second (1 second)'

	std::chrono::time_point<Clock> m_beg { Clock::now() }; // time point is a base measurement timestamp of the clock (not yet a duration!)

public:
	void reset()
	{
		m_beg = Clock::now();
	}

	double elapsed() const
	{
		return std::chrono::duration_cast<Second>(Clock::now() - m_beg).count(); // duration_cast is needed to convert the diff from clock to the targeted (desired) duration
	}
};