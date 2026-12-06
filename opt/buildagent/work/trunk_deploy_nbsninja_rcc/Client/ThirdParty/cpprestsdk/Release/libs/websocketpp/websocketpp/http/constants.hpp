// Address: 0x261ac80 | Name: _ZN11websocketpp4http9exceptionC2ERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS0_11status_code5valueESA_SA_
void __fastcall websocketpp::http::exception::exception(
        websocketpp::http::exception *this,
        const std::string *log_msg,
        websocketpp::http::status_code::value error_code,
        const std::string *error_msg,
        const std::string *body)
{
  *(_QWORD *)this = off_29C3B38;
  std::string::basic_string((char *)this + 8, log_msg);
  std::string::basic_string((char *)this + 32, error_msg);
  std::string::basic_string((char *)this + 56, body);
  *((_DWORD *)this + 20) = error_code;
}


// Address: 0x261ad20 | Name: _ZN11websocketpp4http9exceptionD2Ev
void __fastcall websocketpp::http::exception::~exception(websocketpp::http::exception *this)
{
  *(_QWORD *)this = off_29C3B38;
  if ( (*((_BYTE *)this + 56) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 32) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 6));
    if ( (*((_BYTE *)this + 8) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 9));
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 3));
LABEL_5:
  std::exception::~exception(this);
}


// Address: 0x261ad80 | Name: _ZN11websocketpp4http9exceptionD0Ev
void __fastcall websocketpp::http::exception::~exception(websocketpp::http::exception *this)
{
  *(_QWORD *)this = off_29C3B38;
  if ( (*((_BYTE *)this + 56) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 32) & 1) == 0 )
      goto LABEL_3;
LABEL_7:
    operator delete(*((void **)this + 6));
    if ( (*((_BYTE *)this + 8) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  operator delete(*((void **)this + 9));
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    goto LABEL_7;
LABEL_3:
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
LABEL_4:
    operator delete(*((void **)this + 3));
LABEL_5:
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x263e130 | Name: _ZN11websocketpp4http11status_code10get_stringENS1_5valueE
websocketpp::http::status_code *__fastcall websocketpp::http::status_code::get_string(
        websocketpp::http::status_code *this,
        websocketpp::http::status_code::value a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  char *v10; // rax
  char *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  char *v14; // rax

  switch ( a2 )
  {
    case 100:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 16;
      v2 = 0x65756E69746E6F43LL;
      goto LABEL_34;
    case 101:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Switching Protocols");
      return this;
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223:
    case 224:
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
    case 256:
    case 257:
    case 258:
    case 259:
    case 260:
    case 261:
    case 262:
    case 263:
    case 264:
    case 265:
    case 266:
    case 267:
    case 268:
    case 269:
    case 270:
    case 271:
    case 272:
    case 273:
    case 274:
    case 275:
    case 276:
    case 277:
    case 278:
    case 279:
    case 280:
    case 281:
    case 282:
    case 283:
    case 284:
    case 285:
    case 286:
    case 287:
    case 288:
    case 289:
    case 290:
    case 291:
    case 292:
    case 293:
    case 294:
    case 295:
    case 296:
    case 297:
    case 298:
    case 299:
    case 306:
    case 308:
    case 309:
    case 310:
    case 311:
    case 312:
    case 313:
    case 314:
    case 315:
    case 316:
    case 317:
    case 318:
    case 319:
    case 320:
    case 321:
    case 322:
    case 323:
    case 324:
    case 325:
    case 326:
    case 327:
    case 328:
    case 329:
    case 330:
    case 331:
    case 332:
    case 333:
    case 334:
    case 335:
    case 336:
    case 337:
    case 338:
    case 339:
    case 340:
    case 341:
    case 342:
    case 343:
    case 344:
    case 345:
    case 346:
    case 347:
    case 348:
    case 349:
    case 350:
    case 351:
    case 352:
    case 353:
    case 354:
    case 355:
    case 356:
    case 357:
    case 358:
    case 359:
    case 360:
    case 361:
    case 362:
    case 363:
    case 364:
    case 365:
    case 366:
    case 367:
    case 368:
    case 369:
    case 370:
    case 371:
    case 372:
    case 373:
    case 374:
    case 375:
    case 376:
    case 377:
    case 378:
    case 379:
    case 380:
    case 381:
    case 382:
    case 383:
    case 384:
    case 385:
    case 386:
    case 387:
    case 388:
    case 389:
    case 390:
    case 391:
    case 392:
    case 393:
    case 394:
    case 395:
    case 396:
    case 397:
    case 398:
    case 399:
    case 419:
    case 420:
    case 421:
    case 422:
    case 423:
    case 424:
    case 425:
    case 427:
    case 430:
    case 432:
    case 433:
    case 434:
    case 435:
    case 436:
    case 437:
    case 438:
    case 439:
    case 440:
    case 441:
    case 442:
    case 443:
    case 444:
    case 445:
    case 446:
    case 447:
    case 448:
    case 449:
    case 450:
    case 451:
    case 452:
    case 453:
    case 454:
    case 455:
    case 456:
    case 457:
    case 458:
    case 459:
    case 460:
    case 461:
    case 462:
    case 463:
    case 464:
    case 465:
    case 466:
    case 467:
    case 468:
    case 469:
    case 470:
    case 471:
    case 472:
    case 473:
    case 474:
    case 475:
    case 476:
    case 477:
    case 478:
    case 479:
    case 480:
    case 481:
    case 482:
    case 483:
    case 484:
    case 485:
    case 486:
    case 487:
    case 488:
    case 489:
    case 490:
    case 491:
    case 492:
    case 493:
    case 494:
    case 495:
    case 496:
    case 497:
    case 498:
    case 499:
    case 506:
    case 507:
    case 508:
    case 509:
      goto LABEL_5;
    case 200:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 4;
      strcpy((char *)this + 1, "OK");
      return this;
    case 201:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 14;
      v4 = 0x64657461657243LL;
      goto LABEL_9;
    case 202:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 16;
      v2 = 0x6465747065636341LL;
      goto LABEL_34;
    case 203:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E9C50;
      *(_OWORD *)(v5 + 13) = *(__int128 *)((char *)&xmmword_4247F6 + 13);
      v6 = xmmword_4247F6;
      goto LABEL_31;
    case 204:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 20;
      strcpy((char *)this + 1, "No Content");
      return this;
    case 205:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x746E65746E6F4320LL;
      v3 = 0x6F43207465736552LL;
      goto LABEL_14;
    case 206:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x746E65746E6F4320LL;
      v7 = 0x206C616974726150LL;
      goto LABEL_56;
    case 300:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v8 = xmmword_415C23;
      goto LABEL_46;
    case 301:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Moved Permanently");
      return this;
    case 302:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\nFound");
      return this;
    case 303:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "See Other");
      return this;
    case 304:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      strcpy((char *)this + 1, "Not Modified");
      return this;
    case 305:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "Use Proxy");
      return this;
    case 307:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "$Temporary Redirect");
      return this;
    case 400:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 22;
      *(_QWORD *)((char *)this + 1) = 0x7571655220646142LL;
      *(_DWORD *)((char *)this + 9) = (_DWORD)&unk_747365;
      return this;
    case 401:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      strcpy((char *)this + 1, "Unauthorized");
      return this;
    case 402:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v8 = xmmword_48A3B3;
      goto LABEL_46;
    case 403:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "Forbidden");
      return this;
    case 404:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "Not Found");
      return this;
    case 405:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 36;
      v9 = xmmword_434313;
      goto LABEL_43;
    case 406:
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 28;
      strcpy((char *)this + 1, "Not Acceptable");
      return this;
    case 407:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = xmmword_3E9C50;
      *(_OWORD *)(v5 + 13) = *(__int128 *)((char *)&xmmword_42F371 + 13);
      v6 = xmmword_42F371;
LABEL_31:
      *(_OWORD *)v5 = v6;
      v5[29] = 0;
      return this;
    case 408:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x74756F656D695420LL;
      v7 = 0x2074736575716552LL;
      goto LABEL_56;
    case 409:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 16;
      v2 = 0x7463696C666E6F43LL;
LABEL_34:
      *(_QWORD *)((char *)this + 1) = v2;
      *((_BYTE *)this + 9) = 0;
      return this;
    case 410:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 8;
      strcpy((char *)this + 1, "Gone");
      return this;
    case 411:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x6465726975716552LL;
      v7 = 0x52206874676E654CLL;
      goto LABEL_56;
    case 412:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Precondition Failed");
      return this;
    case 413:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v10 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v10;
      *(_OWORD *)this = *(_OWORD *)&userJoinData.vtable;
      strcpy(v10, "Request Entity Too Large");
      return this;
    case 414:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "(Request-URI Too Long");
      return this;
    case 415:
      strcpy((char *)this, ",Unsupported Media Type");
      return this;
    case 416:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v11 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v11;
      *(_OWORD *)this = xmmword_3E71E0;
      *(_OWORD *)(v11 + 15) = *(__int128 *)((char *)&xmmword_4054E6 + 15);
      v12 = xmmword_4054E6;
      goto LABEL_60;
    case 417:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 36;
      v9 = xmmword_458207;
LABEL_43:
      *(_OWORD *)((char *)this + 1) = v9;
      strcpy((char *)this + 17, "ed");
      return this;
    case 418:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      strcpy((char *)this + 1, "I'm a teapot");
      return this;
    case 426:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v8 = xmmword_405506;
LABEL_46:
      *(_OWORD *)((char *)this + 1) = v8;
      *((_BYTE *)this + 17) = 0;
      return this;
    case 428:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 42;
      *(_QWORD *)((char *)this + 14) = 0x6465726975716552LL;
      v13 = xmmword_44916B;
      goto LABEL_51;
    case 429:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Too Many Requests");
      return this;
    case 431:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v11 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v11;
      *(_OWORD *)this = xmmword_3E71E0;
      *(_OWORD *)(v11 + 15) = *(__int128 *)((char *)&xmmword_461956 + 15);
      v12 = xmmword_461956;
      goto LABEL_60;
    case 500:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 42;
      *(_QWORD *)((char *)this + 14) = 0x726F727245207265LL;
      v13 = xmmword_434326;
LABEL_51:
      *(_OWORD *)((char *)this + 1) = v13;
      *((_BYTE *)this + 22) = 0;
      return this;
    case 501:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x6465746E656D656CLL;
      v7 = 0x6C706D4920746F4ELL;
      goto LABEL_56;
    case 502:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 22;
      *(_QWORD *)((char *)this + 1) = 0x6574614720646142LL;
      *(_DWORD *)((char *)this + 9) = (_DWORD)&unk_796177;
      return this;
    case 503:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&Service Unavailable");
      return this;
    case 504:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x74756F656D695420LL;
      v7 = 0x2079617765746147LL;
LABEL_56:
      *(_QWORD *)((char *)this + 1) = v7;
      *((_BYTE *)this + 16) = 0;
      break;
    case 505:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v14 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v14;
      *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
      strcpy(v14, "HTTP Version Not Supported");
      break;
    case 510:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      strcpy((char *)this + 1, "Not Extended");
      break;
    case 511:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v11 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v11;
      *(_OWORD *)this = xmmword_3E71E0;
      *(_OWORD *)(v11 + 15) = *(__int128 *)((char *)&xmmword_429A99 + 15);
      v12 = xmmword_429A99;
LABEL_60:
      *(_OWORD *)v11 = v12;
      v11[31] = 0;
      break;
    default:
      if ( a2 )
      {
LABEL_5:
        *(_OWORD *)this = 0;
        *((_QWORD *)this + 2) = 0;
        *(_BYTE *)this = 14;
        v4 = 0x6E776F6E6B6E55LL;
LABEL_9:
        *(_QWORD *)((char *)this + 1) = v4;
      }
      else
      {
        *(_OWORD *)this = 0;
        *((_QWORD *)this + 2) = 0;
        *(_BYTE *)this = 26;
        *(_QWORD *)((char *)this + 6) = 0x64657A696C616974LL;
        v3 = 0x616974696E696E55LL;
LABEL_14:
        *(_QWORD *)((char *)this + 1) = v3;
        *((_BYTE *)this + 14) = 0;
      }
      break;
  }
  return this;
}


