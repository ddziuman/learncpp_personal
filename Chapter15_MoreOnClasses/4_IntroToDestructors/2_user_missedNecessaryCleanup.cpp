#include <string>
#include <string_view>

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

bool someFunction()
{
    NetworkData n("someipAddress");

    n.addData("somedata1");
    n.addData("somedata2");

    // 'n.sendData()' won't happen if 'someCondition' is true, therefore object
    // would get destroyed without any cleanup (might not be what is expected)
    // [this is the developer mistake, but it would be nice to ALSO HAVE AUTOMATIC cleanup on destruction]
    if (someCondition) 
        return false;

    n.sendData();
    return true;
}