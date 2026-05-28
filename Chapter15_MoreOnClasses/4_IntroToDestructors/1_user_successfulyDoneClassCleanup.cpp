#include <string>
#include <string_view>

// This example won't compile because it is (intentionally) incomplete
class NetworkData
{
private:
    std::string m_serverName{};
    DataStore m_dataQueue{};

public:
	NetworkData(std::string_view serverName)
		: m_serverName { serverName }
	{
	}

	void addData(std::string_view data)
	{
		m_dataQueue.add(data);
	}

	void sendData()
	{
		// connect to server
		// send all data
		// clear data
	}
};

int main()
{
    NetworkData n("someipAddress");

    n.addData("somedata1");
    n.addData("somedata2");

    n.sendData(); // user didn't forget to do "cleanup" -- any expected behaviour right BEFORE object gets destryoed
    // [logging, network connection, deallocating memory, etc.]

    // What if user forgot or missed performing this crucial step before destroying the object?

    return 0;
}