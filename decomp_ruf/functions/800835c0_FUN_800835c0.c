// ===== 800835c0 FUN_800835c0 =====

void FUN_800835c0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_4 >> 0x1f;
  iVar2 = ((int)param_4 >> 3) + (uint)((int)param_4 < 0 && (param_4 & 7) != 0);
  iVar1 = (iVar1 * 8 | param_4 * 0x20000000 + iVar1 >> 0x1d) - iVar1;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      *(byte *)(param_1 + iVar2 + 0x46c) = *(byte *)(param_1 + iVar2 + 0x46c) | (byte)(1 << iVar1);
      return;
    case 1:
      *(byte *)(param_1 + iVar2 + 0x49c) = *(byte *)(param_1 + iVar2 + 0x49c) | (byte)(1 << iVar1);
      return;
    case 2:
      *(byte *)(param_1 + iVar2 + 0x4d4) = *(byte *)(param_1 + iVar2 + 0x4d4) | (byte)(1 << iVar1);
      return;
    case 3:
      *(byte *)(param_1 + iVar2 + 0x504) = *(byte *)(param_1 + iVar2 + 0x504) | (byte)(1 << iVar1);
      return;
    case 4:
      *(byte *)(param_1 + iVar2 + 0x52c) = *(byte *)(param_1 + iVar2 + 0x52c) | (byte)(1 << iVar1);
      return;
    case 5:
      *(byte *)(param_1 + iVar2 + 0x544) = *(byte *)(param_1 + iVar2 + 0x544) | (byte)(1 << iVar1);
      return;
    case 6:
      *(byte *)(param_1 + iVar2 + 0x55c) = *(byte *)(param_1 + iVar2 + 0x55c) | (byte)(1 << iVar1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 1) {
    switch(param_3) {
    case 0:
      *(byte *)(param_1 + iVar2 + 0x564) = *(byte *)(param_1 + iVar2 + 0x564) | (byte)(1 << iVar1);
      return;
    case 1:
      *(byte *)(param_1 + iVar2 + 0x57c) = *(byte *)(param_1 + iVar2 + 0x57c) | (byte)(1 << iVar1);
      return;
    case 2:
      *(byte *)(param_1 + iVar2 + 0x594) = *(byte *)(param_1 + iVar2 + 0x594) | (byte)(1 << iVar1);
      return;
    case 3:
      *(byte *)(param_1 + iVar2 + 0x5ac) = *(byte *)(param_1 + iVar2 + 0x5ac) | (byte)(1 << iVar1);
      return;
    case 4:
      *(byte *)(param_1 + iVar2 + 0x5c4) = *(byte *)(param_1 + iVar2 + 0x5c4) | (byte)(1 << iVar1);
      return;
    case 5:
      *(byte *)(param_1 + iVar2 + 0x5dc) = *(byte *)(param_1 + iVar2 + 0x5dc) | (byte)(1 << iVar1);
      return;
    case 6:
      *(byte *)(param_1 + iVar2 + 0x5f4) = *(byte *)(param_1 + iVar2 + 0x5f4) | (byte)(1 << iVar1);
      return;
    case 7:
      *(byte *)(param_1 + iVar2 + 0x60c) = *(byte *)(param_1 + iVar2 + 0x60c) | (byte)(1 << iVar1);
      return;
    case 8:
      *(byte *)(param_1 + iVar2 + 0x624) = *(byte *)(param_1 + iVar2 + 0x624) | (byte)(1 << iVar1);
      return;
    case 9:
      *(byte *)(param_1 + iVar2 + 0x63c) = *(byte *)(param_1 + iVar2 + 0x63c) | (byte)(1 << iVar1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 1) {
      *(byte *)(param_1 + iVar2 + 0x6e4) = *(byte *)(param_1 + iVar2 + 0x6e4) | (byte)(1 << iVar1);
      return;
    }
    if (0 < param_3) {
      return;
    }
    if (param_3 < 0) {
      return;
    }
    *(byte *)(param_1 + iVar2 + 0x6d4) = *(byte *)(param_1 + iVar2 + 0x6d4) | (byte)(1 << iVar1);
    return;
  }
  if (param_3 == 3) {
    *(byte *)(param_1 + iVar2 + 0x69c) = *(byte *)(param_1 + iVar2 + 0x69c) | (byte)(1 << iVar1);
    return;
  }
  if (2 < param_3) {
    if (param_3 == 5) {
      *(byte *)(param_1 + iVar2 + 0x6c4) = *(byte *)(param_1 + iVar2 + 0x6c4) | (byte)(1 << iVar1);
      return;
    }
    if (param_3 < 5) {
      *(byte *)(param_1 + iVar2 + 0x6bc) = *(byte *)(param_1 + iVar2 + 0x6bc) | (byte)(1 << iVar1);
      return;
    }
    return;
  }
  if (param_3 == 1) {
    *(byte *)(param_1 + iVar2 + 0x674) = *(byte *)(param_1 + iVar2 + 0x674) | (byte)(1 << iVar1);
    return;
  }
  if (0 < param_3) {
    *(byte *)(param_1 + iVar2 + 0x684) = *(byte *)(param_1 + iVar2 + 0x684) | (byte)(1 << iVar1);
    return;
  }
  if (param_3 < 0) {
    return;
  }
  *(byte *)(param_1 + iVar2 + 0x654) = *(byte *)(param_1 + iVar2 + 0x654) | (byte)(1 << iVar1);
  return;
}
