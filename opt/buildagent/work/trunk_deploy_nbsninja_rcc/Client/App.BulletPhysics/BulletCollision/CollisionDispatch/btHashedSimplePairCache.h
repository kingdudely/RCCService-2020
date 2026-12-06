// Address: 0x1dc9050 | Name: _ZN23btHashedSimplePairCache18addOverlappingPairEii
btSimplePair *__fastcall btHashedSimplePairCache::addOverlappingPair(
        btHashedSimplePairCache *this,
        int indexA,
        int indexB)
{
  ++gAddedSimplePairs;
  return btHashedSimplePairCache::internalAddPair(this, indexA, indexB);
}


