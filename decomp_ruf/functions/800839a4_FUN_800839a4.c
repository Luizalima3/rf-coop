// ===== 800839a4 FUN_800839a4 =====

uint FUN_800839a4(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (int)param_4 >> 0x1f;
  uVar3 = 0;
  iVar2 = ((int)param_4 >> 3) + (uint)((int)param_4 < 0 && (param_4 & 7) != 0);
  iVar1 = (iVar1 * 8 | param_4 * 0x20000000 + iVar1 >> 0x1d) - iVar1;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x46c);
      break;
    case 1:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x49c);
      break;
    case 2:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x4d4);
      break;
    case 3:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x504);
      break;
    case 4:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x52c);
      break;
    case 5:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x544);
      break;
    case 6:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x55c);
    }
  }
  else if (param_2 == 1) {
    switch(param_3) {
    case 0:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x564);
      break;
    case 1:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x57c);
      break;
    case 2:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x594);
      break;
    case 3:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5ac);
      break;
    case 4:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5c4);
      break;
    case 5:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5dc);
      break;
    case 6:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5f4);
      break;
    case 7:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x60c);
      break;
    case 8:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x624);
      break;
    case 9:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x63c);
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 3) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x69c);
    }
    else if (param_3 < 3) {
      if (param_3 == 1) {
        uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x674);
      }
      else if (param_3 < 1) {
        if (-1 < param_3) {
          uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x654);
        }
      }
      else {
        uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x684);
      }
    }
    else if (param_3 == 5) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6c4);
    }
    else if (param_3 < 5) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6bc);
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 1) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6e4);
    }
    else if ((param_3 < 1) && (-1 < param_3)) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6d4);
    }
  }
  return uVar3;
}
