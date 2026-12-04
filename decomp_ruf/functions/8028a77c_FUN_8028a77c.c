// ===== 8028a77c FUN_8028a77c =====

void FUN_8028a77c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 + -8);
  if (((uint)puVar3 & 1) == 0) {
    if (*(byte *)(param_2 + -4) < 9) {
      uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_2 + -4) * 8];
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if ((param_2 + uVar1 & 1) == 0) {
    iVar2 = *(int *)(param_2 + uVar1);
    uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    if (*(char *)(param_2 + -2) == '\x01') {
      FUN_8028b7a8();
      if (*param_1 == 0) {
        *param_1 = param_2;
      }
      else {
        *(undefined4 **)(param_1[1] + -8) = puVar3;
      }
      param_1[1] = param_2;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *puVar3 = 0;
      *(undefined1 *)(param_2 + -2) = 2;
      FUN_8028b784();
    }
    else {
      FUN_8028b7ec();
    }
  }
  else {
    FUN_8028b7ec();
  }
  return;
}
