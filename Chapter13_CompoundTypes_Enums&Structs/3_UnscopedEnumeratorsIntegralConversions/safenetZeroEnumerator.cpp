enum UniverseResultUnsafe {
    destroyUniverse, // such ordering could cause problem in case of value-initialization '{}'
    saveUniverse
};


enum UniverseResultSafe
{
    unknownUniverseResult, // default value (0), '{}'-initialization is no longer a dangerous one
    destroyUniverse, 
    saveUniverse
};