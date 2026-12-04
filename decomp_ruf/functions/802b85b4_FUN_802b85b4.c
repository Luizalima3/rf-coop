// ===== 802b85b4 FUN_802b85b4 =====

void FUN_802b85b4(uint *param_1,int param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if (*param_1 != 0) {
      uVar1 = *(short *)(param_1 + 0x133) + param_3;
      *(ushort *)(param_1 + 0x133) = uVar1;
      if (39999 < uVar1) {
        *(ushort *)(param_1 + 0x133) = uVar1 + 0x63c0;
      }
      uVar1 = *(ushort *)(param_1 + 0x133);
      if (*(ushort *)((int)param_1 + 0x4ce) <= uVar1) {
        sVar2 = *(ushort *)((int)param_1 + 0x4ce) + *(short *)((int)param_1 + 0x4d2);
        *param_1 = *param_1 | 0x80000000;
        *(short *)((int)param_1 + 0x4ce) = sVar2;
        if (19999 < uVar1) {
          *(ushort *)(param_1 + 0x133) = uVar1 + 0xb1e0;
          *(short *)((int)param_1 + 0x4ce) = sVar2 + -20000;
        }
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x133) = 0;
    *(undefined2 *)((int)param_1 + 0x4ce) = *(undefined2 *)(param_1 + 0x134);
    if ((param_1[1] != 0) && (*(short *)((int)param_1 + 0x4d2) != 0)) {
      *param_1 = *param_1 | 0x80000000;
    }
  }
  if (param_2 != 2) {
    return;
  }
  if ((param_1[0x19] != 0) || (param_1[0x1a] != 0)) {
    *(undefined2 *)(param_1 + 0x135) = 0;
    *(undefined2 *)((int)param_1 + 0x4d6) = *(undefined2 *)(param_1 + 0x134);
    if (param_1[0x19] == 0) {
      return;
    }
    if (*(short *)((int)param_1 + 0x4d2) == 0) {
      return;
    }
    param_1[0x18] = param_1[0x18] | 0x80000000;
    return;
  }
  if (param_1[0x18] == 0) {
    return;
  }
  uVar1 = *(short *)(param_1 + 0x135) + param_3;
  *(ushort *)(param_1 + 0x135) = uVar1;
  if (39999 < uVar1) {
    *(ushort *)(param_1 + 0x135) = uVar1 + 0x63c0;
  }
  uVar1 = *(ushort *)(param_1 + 0x135);
  if (uVar1 < *(ushort *)((int)param_1 + 0x4d6)) {
    return;
  }
  sVar2 = *(ushort *)((int)param_1 + 0x4d6) + *(short *)((int)param_1 + 0x4d2);
  param_1[0x18] = param_1[0x18] | 0x80000000;
  *(short *)((int)param_1 + 0x4d6) = sVar2;
  if (uVar1 < 20000) {
    return;
  }
  *(ushort *)(param_1 + 0x135) = uVar1 + 0xb1e0;
  *(short *)((int)param_1 + 0x4d6) = sVar2 + -20000;
  return;
}
