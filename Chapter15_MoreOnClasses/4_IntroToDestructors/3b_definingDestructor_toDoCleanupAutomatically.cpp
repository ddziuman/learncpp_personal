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

	~NetworkData()
	{   
        // make sure all data is sent before object is destroyed
        // [if destructor is doing so -- this is the intended behaviour of cleanup]
		sendData(); 
	}

	void addData(std::string_view data)
	{
		m_dataQueue.add(data);
	}

    // User is also able to call 'sendData' manually, at the desired point of time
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

    return 0;
}