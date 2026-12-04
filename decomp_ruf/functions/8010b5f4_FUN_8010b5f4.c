// ===== 8010b5f4 FUN_8010b5f4 =====

int FUN_8010b5f4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    return param_2;
  }
  iVar1 = param_2 / 1000 + (param_2 >> 0x1f);
  iVar2 = param_2 + (iVar1 - (iVar1 >> 0x1f)) * -1000;
  switch(iVar1 - (iVar1 >> 0x1f)) {
  case 0:
    return iVar2 + 0x56;
  case 1:
    return iVar2 + 0x11a;
  case 2:
    return iVar2 + 0x1ed;
  case 3:
    return iVar2 + 0x2b8;
  case 4:
    return iVar2 + 900;
  case 5:
    return iVar2 + 0x449;
  case 6:
    return iVar2 + 0x508;
  case 7:
    return iVar2 + 0x5cd;
  case 8:
    return iVar2 + 0x687;
  case 9:
    return iVar2 + 0x74f;
  case 10:
    return iVar2 + 0x82b;
  case 0xb:
    return iVar2 + 0x8e6;
  case 0xc:
    return iVar2 + 0x98f;
  case 0xd:
    return iVar2 + 0xa41;
  case 0xe:
    return iVar2 + 0xb4e;
  case 0xf:
    return iVar2 + 0xb67;
  case 0x10:
    return iVar2 + 0xb92;
  case 0x11:
    return iVar2 + 0xba7;
  case 0x12:
    return iVar2 + 0xbbe;
  case 0x13:
    return iVar2 + 0xbef;
  case 0x14:
    return iVar2 + 0xc0e;
  case 0x15:
    return iVar2 + 0xc21;
  case 0x16:
    return iVar2 + 0xc3d;
  case 0x17:
    return iVar2 + 0xc51;
  case 0x18:
    return iVar2 + 0xc64;
  case 0x19:
    return iVar2 + 0xc76;
  case 0x1a:
    return iVar2 + 0xc94;
  case 0x1b:
    return iVar2 + 0xcad;
  case 0x1c:
    return iVar2 + 0xcbf;
  case 0x1d:
    return iVar2 + 0xcd7;
  case 0x1e:
    return iVar2 + 0xced;
  case 0x1f:
    return iVar2 + 0xced;
  case 0x20:
    return iVar2 + 0xd19;
  default:
    return -1;
  }
}
