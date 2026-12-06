// Address: 0x1378e80 | Name: ERR_getErrorString
const char *__fastcall ERR_getErrorString(ERR_enum code)
{
  const char *result; // rax

  result = "No error detected";
  switch ( code )
  {
    case ZSTD_error_no_error:
      return result;
    case ZSTD_error_GENERIC:
      result = "Error (generic)";
      break;
    case ZSTD_error_prefix_unknown:
      result = "Unknown frame descriptor";
      break;
    case ZSTD_error_version_unsupported:
      result = "Version not supported";
      break;
    case ZSTD_error_frameParameter_unsupported:
      result = "Unsupported frame parameter";
      break;
    case ZSTD_error_frameParameter_windowTooLarge:
      result = "Frame requires too much memory for decoding";
      break;
    case ZSTD_error_corruption_detected:
      result = "Corrupted block detected";
      break;
    case ZSTD_error_checksum_wrong:
      result = "Restored data doesn't match checksum";
      break;
    case ZSTD_error_dictionary_corrupted:
      result = "Dictionary is corrupted";
      break;
    case ZSTD_error_dictionary_wrong:
      result = "Dictionary mismatch";
      break;
    case ZSTD_error_dictionaryCreation_failed:
      result = "Cannot create Dictionary from provided samples";
      break;
    case ZSTD_error_parameter_unsupported:
      result = "Unsupported parameter";
      break;
    case ZSTD_error_parameter_outOfBound:
      result = "Parameter is out of bound";
      break;
    case ZSTD_error_tableLog_tooLarge:
      result = "tableLog requires too much memory : unsupported";
      break;
    case ZSTD_error_maxSymbolValue_tooLarge:
      result = "Unsupported max Symbol Value : too large";
      break;
    case ZSTD_error_maxSymbolValue_tooSmall:
      result = "Specified maxSymbolValue is too small";
      break;
    case ZSTD_error_stage_wrong:
      result = "Operation not authorized at current processing stage";
      break;
    case ZSTD_error_init_missing:
      result = "Context should be init first";
      break;
    case ZSTD_error_memory_allocation:
      result = "Allocation error : not enough memory";
      break;
    case ZSTD_error_dstSize_tooSmall:
      result = "Destination buffer is too small";
      break;
    case ZSTD_error_srcSize_wrong:
      result = "Src size is incorrect";
      break;
    case ZSTD_error_frameIndex_tooLarge:
      result = "Frame index is too large";
      break;
    case ZSTD_error_seekableIO:
      result = "An I/O error occurred when reading/seeking";
      break;
    default:
      result = "Unspecified error code";
      break;
  }
  return result;
}


