// Address: 0x1e0fc60 | Name: _ZN3RBX18MaterialProperties40generatePhysicalMaterialFromPartMaterialENS_12PartMaterialE
RBX::PhysicalProperties *__fastcall RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(
        RBX::PhysicalProperties *__return_ptr retstr,
        RBX::PartMaterial material)
{
  float DefaultMaterialElasticity; // xmm0_4
  float v3; // xmm1_4
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  float DefaultMaterialDensity; // [rsp+0h] [rbp-18h]
  float DefaultMaterialFriction; // [rsp+4h] [rbp-14h]

  DefaultMaterialDensity = RBX::MaterialProperties::getDefaultMaterialDensity(material);
  DefaultMaterialFriction = RBX::MaterialProperties::getDefaultMaterialFriction(material);
  DefaultMaterialElasticity = RBX::MaterialProperties::getDefaultMaterialElasticity(material);
  v3 = 0.30000001;
  if ( material > 1295 )
  {
    if ( material > 1535 )
    {
      if ( material == RBX::PartMaterial::ICE_MATERIAL )
      {
        v3 = 3.0;
        goto LABEL_15;
      }
      if ( material != RBX::PartMaterial::LEGACY_MATERIAL )
        goto LABEL_12;
    }
    else
    {
      if ( material == RBX::PartMaterial::SAND_MATERIAL )
        goto LABEL_13;
      if ( material != RBX::PartMaterial::ASPHALT_MATERIAL )
        goto LABEL_12;
    }
  }
  else
  {
    v4 = (unsigned int)(material - 788);
    if ( (unsigned int)v4 > 0x3C || (v5 = 0x1000000010000001LL, !_bittest64(&v5, v4)) )
    {
      if ( material != RBX::PartMaterial::SANDSTONE_MATERIAL )
      {
LABEL_12:
        v3 = 1.0;
        goto LABEL_15;
      }
LABEL_13:
      v3 = 5.0;
    }
  }
LABEL_15:
  retstr->customEnabled = 1;
  retstr->density = fminf(100.0, fmaxf(0.0099999998, DefaultMaterialDensity));
  retstr->elasticity = fminf(1.0, fmaxf(0.0, DefaultMaterialElasticity));
  retstr->friction = fminf(2.0, fmaxf(0.0, DefaultMaterialFriction));
  retstr->frictionWeight = v3;
  retstr->elasticityWeight = 1.0;
  return retstr;
}


// Address: 0x1e0fd80 | Name: _ZN3RBX18MaterialProperties25getDefaultMaterialDensityENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::getDefaultMaterialDensity(RBX::PartMaterial material)
{
  float result; // xmm0_4
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  result = 0.69999999;
  if ( material <= 1055 )
  {
    if ( material > 783 )
    {
      switch ( material )
      {
        case 784:
          result = 2.563;
          break;
        case 785:
        case 786:
        case 787:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
        case 865:
        case 866:
        case 867:
        case 868:
        case 869:
        case 870:
        case 871:
        case 872:
        case 873:
        case 874:
        case 875:
        case 876:
        case 877:
        case 878:
        case 879:
        case 881:
        case 882:
        case 883:
        case 884:
        case 885:
        case 886:
        case 887:
        case 888:
        case 889:
        case 890:
        case 891:
        case 892:
        case 893:
        case 894:
        case 895:
        case 897:
        case 898:
        case 899:
        case 900:
        case 901:
        case 902:
        case 903:
        case 904:
        case 905:
        case 906:
        case 907:
        case 908:
        case 909:
        case 910:
        case 911:
          return 1.0;
        case 788:
        case 800:
        case 804:
        case 820:
        case 832:
        case 836:
        case 880:
        case 896:
        case 912:
          result = 2.691;
          break;
        case 816:
          result = 2.4030001;
          break;
        case 848:
          result = 1.9220001;
          break;
        case 864:
          result = 2.4030001;
          break;
        default:
          if ( material == RBX::PartMaterial::RUST_MATERIAL )
            return 7.8499999;
          return 1.0;
      }
      return result;
    }
    v2 = (unsigned int)(material - 256);
    if ( (unsigned int)v2 <= 0x20 )
    {
      v3 = 0x100010001LL;
      if ( _bittest64(&v3, v2) )
        return result;
    }
    if ( material == RBX::PartMaterial::WOOD_MATERIAL || material == RBX::PartMaterial::WOODPLANKS_MATERIAL )
      return 0.34999999;
    return 1.0;
  }
  if ( material <= 1359 )
  {
    if ( material <= 1279 )
    {
      switch ( material )
      {
        case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
          return 7.8499999;
        case RBX::PartMaterial::ALUMINUM_MATERIAL:
          return 2.7;
        case RBX::PartMaterial::METAL_MATERIAL:
          return 7.8499999;
      }
      return 1.0;
    }
    switch ( material )
    {
      case 1280:
        result = 0.89999998;
        break;
      case 1281:
      case 1282:
      case 1283:
      case 1285:
      case 1286:
      case 1287:
      case 1288:
      case 1289:
      case 1290:
      case 1291:
      case 1292:
      case 1293:
      case 1294:
      case 1295:
      case 1297:
      case 1298:
      case 1299:
      case 1300:
      case 1301:
      case 1302:
      case 1303:
      case 1304:
      case 1305:
      case 1306:
      case 1307:
      case 1308:
      case 1309:
      case 1310:
      case 1311:
      case 1313:
      case 1314:
      case 1315:
      case 1316:
      case 1317:
      case 1318:
      case 1319:
      case 1320:
      case 1321:
      case 1322:
      case 1323:
      case 1324:
      case 1325:
      case 1326:
      case 1327:
        return 1.0;
      case 1284:
      case 1328:
        return 0.89999998;
      case 1296:
        result = 1.602;
        break;
      case 1312:
        return result;
      default:
        if ( material != RBX::PartMaterial::MUD_MATERIAL )
          return 1.0;
        result = 0.89999998;
        break;
    }
  }
  else
  {
    if ( material <= 1567 )
    {
      if ( material <= 1391 )
      {
        if ( material == RBX::PartMaterial::GROUND_MATERIAL )
          return 0.89999998;
        if ( material == RBX::PartMaterial::ASPHALT_MATERIAL )
          return 2.3599999;
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::SALT_MATERIAL:
            return 2.165;
          case RBX::PartMaterial::ICE_MATERIAL:
            return 0.91900003;
          case RBX::PartMaterial::GLACIER_MATERIAL:
            return 0.91900003;
        }
      }
      return 1.0;
    }
    if ( material <= 1791 )
    {
      if ( material == RBX::PartMaterial::GLASS_MATERIAL || material == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
        return 2.4030001;
      return 1.0;
    }
    if ( material == RBX::PartMaterial::AIR_MATERIAL )
      return 0.0;
    if ( material != RBX::PartMaterial::LEGACY_MATERIAL )
      return 1.0;
  }
  return result;
}


// Address: 0x1e0ff90 | Name: _ZN3RBX18MaterialProperties26getDefaultMaterialFrictionENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::getDefaultMaterialFriction(RBX::PartMaterial material)
{
  float result; // xmm0_4

  result = 0.30000001;
  if ( material <= 1055 )
  {
    if ( material > 527 )
    {
      switch ( material )
      {
        case 784:
          return 0.2;
        case 785:
        case 786:
        case 787:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
        case 865:
        case 866:
        case 867:
        case 868:
        case 869:
        case 870:
        case 871:
        case 872:
        case 873:
        case 874:
        case 875:
        case 876:
        case 877:
        case 878:
        case 879:
        case 881:
        case 882:
        case 883:
        case 884:
        case 885:
        case 886:
        case 887:
        case 888:
        case 889:
        case 890:
        case 891:
        case 892:
        case 893:
        case 894:
        case 895:
        case 897:
        case 898:
        case 899:
        case 900:
        case 901:
        case 902:
        case 903:
        case 904:
        case 905:
        case 906:
        case 907:
        case 908:
        case 909:
        case 910:
        case 911:
          return 1.0;
        case 788:
          return 0.69999999;
        case 800:
          return 0.40000001;
        case 804:
          return 0.64999998;
        case 816:
          return 0.69999999;
        case 820:
        case 836:
        case 880:
        case 896:
        case 912:
          return 0.5;
        case 832:
          return 0.40000001;
        case 848:
          return 0.80000001;
        case 864:
          return 0.40000001;
        default:
          if ( material == RBX::PartMaterial::WOODPLANKS_MATERIAL )
            return 0.47999999;
          if ( material != RBX::PartMaterial::RUST_MATERIAL )
            return 1.0;
          result = 0.69999999;
          break;
      }
      return result;
    }
    if ( material > 287 )
    {
      if ( material == RBX::PartMaterial::NEON_MATERIAL )
        return result;
      if ( material == RBX::PartMaterial::WOOD_MATERIAL )
        return 0.47999999;
    }
    else
    {
      if ( material == RBX::PartMaterial::PLASTIC_MATERIAL )
        return result;
      if ( material == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
        return 0.2;
    }
    return 1.0;
  }
  if ( material <= 1359 )
  {
    if ( material <= 1279 )
    {
      switch ( material )
      {
        case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
          return 0.34999999;
        case RBX::PartMaterial::ALUMINUM_MATERIAL:
          return 0.40000001;
        case RBX::PartMaterial::METAL_MATERIAL:
          return 0.40000001;
      }
      return 1.0;
    }
    switch ( material )
    {
      case 1280:
        return 0.40000001;
      case 1281:
      case 1282:
      case 1283:
      case 1285:
      case 1286:
      case 1287:
      case 1288:
      case 1289:
      case 1290:
      case 1291:
      case 1292:
      case 1293:
      case 1294:
      case 1295:
      case 1297:
      case 1298:
      case 1299:
      case 1300:
      case 1301:
      case 1302:
      case 1303:
      case 1304:
      case 1305:
      case 1306:
      case 1307:
      case 1308:
      case 1309:
      case 1310:
      case 1311:
      case 1313:
      case 1314:
      case 1315:
      case 1316:
      case 1317:
      case 1318:
      case 1319:
      case 1320:
      case 1321:
      case 1322:
      case 1323:
      case 1324:
      case 1325:
      case 1326:
      case 1327:
        return 1.0;
      case 1284:
        result = 0.40000001;
        break;
      case 1296:
        return 0.5;
      case 1312:
        result = 0.34999999;
        break;
      case 1328:
        return result;
      default:
        if ( material != RBX::PartMaterial::MUD_MATERIAL )
          return 1.0;
        break;
    }
  }
  else
  {
    if ( material <= 1567 )
    {
      if ( material <= 1391 )
      {
        if ( material == RBX::PartMaterial::GROUND_MATERIAL )
          return 0.44999999;
        if ( material == RBX::PartMaterial::ASPHALT_MATERIAL )
          return 0.80000001;
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::SALT_MATERIAL:
            return 0.5;
          case RBX::PartMaterial::ICE_MATERIAL:
            return 0.02;
          case RBX::PartMaterial::GLACIER_MATERIAL:
            return 0.050000001;
        }
      }
      return 1.0;
    }
    if ( material <= 1791 )
    {
      if ( material == RBX::PartMaterial::GLASS_MATERIAL || material == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
        return 0.25;
      return 1.0;
    }
    if ( material == RBX::PartMaterial::AIR_MATERIAL )
      return 0.0099999998;
    if ( material == RBX::PartMaterial::WATER_MATERIAL )
      return 0.0049999999;
    if ( material != RBX::PartMaterial::LEGACY_MATERIAL )
      return 1.0;
  }
  return result;
}


// Address: 0x1e101f0 | Name: _ZN3RBX18MaterialProperties28getDefaultMaterialElasticityENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::getDefaultMaterialElasticity(RBX::PartMaterial material)
{
  float result; // xmm0_4

  result = 0.5;
  if ( material <= 1055 )
  {
    if ( material <= 783 )
    {
      if ( material != RBX::PartMaterial::NEON_MATERIAL
        && material != RBX::PartMaterial::WOOD_MATERIAL
        && material != RBX::PartMaterial::WOODPLANKS_MATERIAL )
      {
        return result;
      }
      return 0.2;
    }
    switch ( material )
    {
      case 784:
      case 836:
      case 864:
      case 880:
      case 896:
        result = 0.17;
        break;
      case 785:
      case 786:
      case 787:
      case 789:
      case 790:
      case 791:
      case 792:
      case 793:
      case 794:
      case 795:
      case 796:
      case 797:
      case 798:
      case 799:
      case 801:
      case 802:
      case 803:
      case 805:
      case 806:
      case 807:
      case 808:
      case 809:
      case 810:
      case 811:
      case 812:
      case 813:
      case 814:
      case 815:
      case 817:
      case 818:
      case 819:
      case 821:
      case 822:
      case 823:
      case 824:
      case 825:
      case 826:
      case 827:
      case 828:
      case 829:
      case 830:
      case 831:
      case 833:
      case 834:
      case 835:
      case 837:
      case 838:
      case 839:
      case 840:
      case 841:
      case 842:
      case 843:
      case 844:
      case 845:
      case 846:
      case 847:
      case 849:
      case 850:
      case 851:
      case 852:
      case 853:
      case 854:
      case 855:
      case 856:
      case 857:
      case 858:
      case 859:
      case 860:
      case 861:
      case 862:
      case 863:
      case 865:
      case 866:
      case 867:
      case 868:
      case 869:
      case 870:
      case 871:
      case 872:
      case 873:
      case 874:
      case 875:
      case 876:
      case 877:
      case 878:
      case 879:
      case 881:
      case 882:
      case 883:
      case 884:
      case 885:
      case 886:
      case 887:
      case 888:
      case 889:
      case 890:
      case 891:
      case 892:
      case 893:
      case 894:
      case 895:
      case 897:
      case 898:
      case 899:
      case 900:
      case 901:
      case 902:
      case 903:
      case 904:
      case 905:
      case 906:
      case 907:
      case 908:
      case 909:
      case 910:
      case 911:
        return result;
      case 788:
      case 912:
        result = 0.15000001;
        break;
      case 800:
      case 816:
      case 832:
        return 0.2;
      case 804:
        result = 0.15000001;
        break;
      case 820:
        result = 0.15000001;
        break;
      case 848:
        result = 0.15000001;
        break;
      default:
        if ( material == RBX::PartMaterial::RUST_MATERIAL )
          return 0.2;
        break;
    }
  }
  else
  {
    if ( material <= 1359 )
    {
      if ( material <= 1279 )
      {
        if ( material == RBX::PartMaterial::DIAMONDPLATE_MATERIAL )
        {
          return 0.25;
        }
        else if ( material == RBX::PartMaterial::ALUMINUM_MATERIAL || material == RBX::PartMaterial::METAL_MATERIAL )
        {
          return 0.25;
        }
      }
      else
      {
        switch ( material )
        {
          case 1280:
            result = 0.1;
            break;
          case 1281:
          case 1282:
          case 1283:
          case 1285:
          case 1286:
          case 1287:
          case 1288:
          case 1289:
          case 1290:
          case 1291:
          case 1292:
          case 1293:
          case 1294:
          case 1295:
          case 1297:
          case 1298:
          case 1299:
          case 1300:
          case 1301:
          case 1302:
          case 1303:
          case 1304:
          case 1305:
          case 1306:
          case 1307:
          case 1308:
          case 1309:
          case 1310:
          case 1311:
          case 1313:
          case 1314:
          case 1315:
          case 1316:
          case 1317:
          case 1318:
          case 1319:
          case 1320:
          case 1321:
          case 1322:
          case 1323:
          case 1324:
          case 1325:
          case 1326:
          case 1327:
            return result;
          case 1284:
            result = 0.1;
            break;
          case 1296:
          case 1312:
            result = 0.050000001;
            break;
          case 1328:
            result = 0.029999999;
            break;
          default:
            if ( material == RBX::PartMaterial::MUD_MATERIAL )
              result = 0.07;
            break;
        }
      }
      return result;
    }
    if ( material <= 1551 )
    {
      if ( material > 1391 )
      {
        if ( material == RBX::PartMaterial::SALT_MATERIAL )
        {
          return 0.050000001;
        }
        else if ( material == RBX::PartMaterial::ICE_MATERIAL )
        {
          return 0.15000001;
        }
      }
      else
      {
        if ( material == RBX::PartMaterial::GROUND_MATERIAL )
          return 0.1;
        if ( material == RBX::PartMaterial::ASPHALT_MATERIAL )
          return 0.2;
      }
    }
    else
    {
      if ( material > 1583 )
      {
        if ( material != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
        {
          if ( material == RBX::PartMaterial::AIR_MATERIAL || material == RBX::PartMaterial::WATER_MATERIAL )
            return 0.0099999998;
          return result;
        }
        return 0.2;
      }
      if ( material == RBX::PartMaterial::GLACIER_MATERIAL )
        return 0.15000001;
      if ( material == RBX::PartMaterial::GLASS_MATERIAL )
        return 0.2;
    }
  }
  return result;
}


// Address: 0x1e103e0 | Name: _ZN3RBX18MaterialProperties32getDefaultMaterialFrictionWeightENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::getDefaultMaterialFrictionWeight(RBX::PartMaterial material)
{
  float result; // xmm0_4
  unsigned __int64 v2; // rax
  __int64 v3; // rcx

  result = 0.30000001;
  if ( material <= 1295 )
  {
    v2 = (unsigned int)(material - 788);
    if ( (unsigned int)v2 > 0x3C || (v3 = 0x1000000010000001LL, !_bittest64(&v3, v2)) )
    {
      if ( material == RBX::PartMaterial::SANDSTONE_MATERIAL )
        return 5.0;
      return 1.0;
    }
    return result;
  }
  if ( material <= 1535 )
  {
    if ( material == RBX::PartMaterial::SAND_MATERIAL )
      return 5.0;
    if ( material == RBX::PartMaterial::ASPHALT_MATERIAL )
      return result;
    return 1.0;
  }
  if ( material == RBX::PartMaterial::ICE_MATERIAL )
    return 3.0;
  if ( material != RBX::PartMaterial::LEGACY_MATERIAL )
    return 1.0;
  return result;
}


// Address: 0x1e10460 | Name: _ZN3RBX18MaterialProperties34getDefaultMaterialElasticityWeightENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::getDefaultMaterialElasticityWeight(RBX::PartMaterial material)
{
  return 1.0;
}


// Address: 0x1e10470 | Name: _ZN3RBX18MaterialProperties30getPrimitivePhysicalPropertiesEPNS_9PrimitiveE
RBX::PhysicalProperties *__fastcall RBX::MaterialProperties::getPrimitivePhysicalProperties(
        RBX::PhysicalProperties *__return_ptr retstr,
        RBX::Primitive *prim)
{
  RBX::PhysicalProperties *v2; // rax

  v2 = (RBX::PhysicalProperties *)*((_QWORD *)prim + 73);
  if ( v2->customEnabled )
    *retstr = *v2;
  else
    RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(
      retstr,
      (RBX::PartMaterial)*((unsigned __int16 *)prim + 296));
  return retstr;
}


// Address: 0x1e104b0 | Name: _ZN3RBX18MaterialProperties30frictionBetweenPrimAndMaterialEPNS_9PrimitiveENS_12PartMaterialE
float __fastcall RBX::MaterialProperties::frictionBetweenPrimAndMaterial(
        RBX::Primitive *primA,
        RBX::PartMaterial materialB)
{
  __int64 v2; // rax
  float result; // xmm0_4
  float v4; // [rsp+8h] [rbp-20h]
  float v5; // [rsp+Ch] [rbp-1Ch]
  RBX::PhysicalProperties v6; // [rsp+10h] [rbp-18h] BYREF

  v2 = *((_QWORD *)primA + 73);
  v4 = *(float *)(v2 + 12);
  v5 = *(float *)(v2 + 16);
  RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(&v6, materialB);
  result = 0.0;
  if ( (float)(v5 + v6.frictionWeight) > 0.000001 )
    return (float)((float)(v6.frictionWeight * v6.friction) + (float)(v4 * v5)) / (float)(v5 + v6.frictionWeight);
  return result;
}


// Address: 0x1e10520 | Name: _ZN3RBX18MaterialProperties29calculateUsingWeightedAverageEffff
float __fastcall RBX::MaterialProperties::calculateUsingWeightedAverage(
        float a1,
        float weightX,
        float X,
        float weightY,
        float Y)
{
  float v5; // xmm4_4

  v5 = 0.0;
  if ( (float)(a1 + X) > 0.000001 )
    return (float)((float)(X * weightY) + (float)(a1 * weightX)) / (float)(a1 + X);
  return v5;
}


// Address: 0x1e10550 | Name: _ZN3RBX18MaterialProperties24frictionBetweenMaterialsENS_12PartMaterialES1_
float __fastcall RBX::MaterialProperties::frictionBetweenMaterials(
        RBX::PartMaterial materialA,
        RBX::PartMaterial materialB)
{
  float result; // xmm0_4
  RBX::PhysicalProperties v3; // [rsp+0h] [rbp-38h] BYREF
  RBX::PhysicalProperties v4; // [rsp+18h] [rbp-20h] BYREF

  RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(&v4, materialA);
  RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(&v3, materialB);
  result = 0.0;
  if ( (float)(v4.frictionWeight + v3.frictionWeight) > 0.000001 )
    return (float)((float)(v3.frictionWeight * v3.friction) + (float)(v4.frictionWeight * v4.friction))
         / (float)(v4.frictionWeight + v3.frictionWeight);
  return result;
}


// Address: 0x1e105b0 | Name: _ZN3RBX18MaterialProperties19updateFricRestPrimsERfS1_PNS_9PrimitiveES3_
void __fastcall RBX::MaterialProperties::updateFricRestPrims(
        float *outFric,
        float *outRest,
        RBX::Primitive *prim0,
        RBX::Primitive *prim1)
{
  RBX::PhysicalProperties *v5; // rax
  RBX::PhysicalProperties *v6; // rax
  float v7; // xmm0_4
  float v8; // xmm5_4
  RBX::PhysicalProperties v9; // [rsp+0h] [rbp-58h] BYREF
  RBX::PhysicalProperties v10; // [rsp+20h] [rbp-38h] BYREF

  v5 = (RBX::PhysicalProperties *)*((_QWORD *)prim0 + 73);
  if ( v5->customEnabled )
    v10 = *v5;
  else
    RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(
      &v10,
      (RBX::PartMaterial)*((unsigned __int16 *)prim0 + 296));
  v6 = (RBX::PhysicalProperties *)*((_QWORD *)prim1 + 73);
  if ( v6->customEnabled )
    v9 = *v6;
  else
    RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(
      &v9,
      (RBX::PartMaterial)*((unsigned __int16 *)prim1 + 296));
  v7 = 0.0;
  v8 = 0.0;
  if ( (float)(v10.frictionWeight + v9.frictionWeight) > 0.000001 )
    v8 = (float)((float)(v9.frictionWeight * v9.friction) + (float)(v10.frictionWeight * v10.friction))
       / (float)(v10.frictionWeight + v9.frictionWeight);
  *outFric = v8;
  if ( (float)(v10.elasticityWeight + v9.elasticityWeight) > 0.000001 )
    v7 = (float)((float)(v9.elasticityWeight * v9.elasticity) + (float)(v10.elasticityWeight * v10.elasticity))
       / (float)(v10.elasticityWeight + v9.elasticityWeight);
  *outRest = v7;
}


// Address: 0x1e106a0 | Name: _ZN3RBX18MaterialProperties26updateFricRestPrimMaterialERfS1_PNS_9PrimitiveENS_12PartMaterialE
void __fastcall RBX::MaterialProperties::updateFricRestPrimMaterial(
        float *outFric,
        float *outRest,
        RBX::Primitive *prim,
        RBX::PartMaterial otherMaterial)
{
  RBX::PhysicalProperties *v5; // rax
  float v6; // xmm0_4
  float v7; // xmm5_4
  RBX::PhysicalProperties v8; // [rsp+0h] [rbp-48h] BYREF
  RBX::PhysicalProperties v9; // [rsp+18h] [rbp-30h] BYREF

  v5 = (RBX::PhysicalProperties *)*((_QWORD *)prim + 73);
  if ( v5->customEnabled )
    v8 = *v5;
  else
    RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(
      &v8,
      (RBX::PartMaterial)*((unsigned __int16 *)prim + 296));
  RBX::MaterialProperties::generatePhysicalMaterialFromPartMaterial(&v9, otherMaterial);
  v6 = 0.0;
  v7 = 0.0;
  if ( (float)(v8.frictionWeight + v9.frictionWeight) > 0.000001 )
    v7 = (float)((float)(v9.frictionWeight * v9.friction) + (float)(v8.frictionWeight * v8.friction))
       / (float)(v8.frictionWeight + v9.frictionWeight);
  *outFric = v7;
  if ( (float)(v8.elasticityWeight + v9.elasticityWeight) > 0.000001 )
    v6 = (float)((float)(v9.elasticityWeight * v9.elasticity) + (float)(v8.elasticityWeight * v8.elasticity))
       / (float)(v8.elasticityWeight + v9.elasticityWeight);
  *outRest = v6;
}


// Address: 0x1e10790 | Name: _GLOBAL__sub_I_MaterialProperties.cpp
void __cdecl GLOBAL__sub_I_MaterialProperties_cpp()
{
  qword_2AAF888 = (__int64)boost::system::generic_category();
  qword_2AAF890 = (__int64)boost::system::generic_category();
  qword_2AAF898 = (__int64)boost::system::system_category();
}


