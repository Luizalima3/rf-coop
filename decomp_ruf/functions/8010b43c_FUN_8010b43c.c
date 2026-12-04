// ===== 8010b43c FUN_8010b43c =====

int FUN_8010b43c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_8010b760(param_1,param_2);
  if (-1 < iVar1) {
    iVar4 = iVar1 >> 0x1f;
    iVar2 = iVar1 / 1000 + iVar4;
    iVar3 = iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -1000;
    switch(iVar2 - (iVar2 >> 0x1f)) {
    case 0:
      iVar1 = iVar3 + 0xd33;
      break;
    case 1:
      iVar1 = iVar3 + 0xd53;
      break;
    case 2:
      iVar1 = iVar3 + 0xdb4;
      break;
    case 3:
      iVar4 = iVar1 / 0x14 + iVar4;
      iVar2 = (iVar1 + -3000) / 0x14 + (iVar1 + -3000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 +
              *(int *)(&DAT_803393e8 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 4:
      if (iVar3 < 500) {
        iVar1 = iVar3 + 0xe75;
      }
      else {
        iVar1 = iVar3 + 0xca9;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      iVar4 = iVar1 / 100 + iVar4;
      iVar2 = (iVar1 + -5000) / 100 + (iVar1 + -5000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100 +
              *(int *)(&DAT_80339320 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 10:
      iVar1 = iVar3 + 0x101b;
      break;
    case 0xb:
      iVar1 = iVar3 + 0x105d;
      break;
    case 0xc:
      iVar1 = iVar3 + 0x1099;
      break;
    case 0xd:
      iVar4 = iVar1 / 100 + iVar4;
      iVar2 = (iVar1 + -13000) / 100 + (iVar1 + -13000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100 +
              *(int *)(&DAT_80339448 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 0xe:
      iVar1 = iVar3 + 0xdc8;
      break;
    default:
      iVar1 = -1;
    }
  }
  return iVar1;
}
