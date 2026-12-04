// ===== 8029a1f4 thunk_FUN_8028a35c =====

void thunk_FUN_8028a35c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != 0) {
    puVar3 = (undefined4 *)(param_1 + -8);
    if (((uint)puVar3 & 1) == 0) {
      if (*(byte *)(param_1 + -4) < 9) {
        uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_1 + -4) * 8];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
    if ((param_1 + uVar1 & 1) == 0) {
      iVar2 = *(int *)(param_1 + uVar1);
      uVar1 = (0xddbaddbaU - iVar2 | iVar2 + 0x22452246U) >> 0x1f;
    }
    else {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      if (*(char *)(param_1 + -2) != '\x01') {
        FUN_8028b7ec();
        return;
      }
      if (8 < *(byte *)(param_1 + -4)) {
        FUN_8028b7ec();
        return;
      }
      FUN_8028b7a8();
      uVar1 = (uint)*(byte *)(param_1 + -4);
      if ((undefined4 *)(&DAT_80539a8c)[uVar1 * 4] == (undefined4 *)0x0) {
        (&DAT_80539a88)[uVar1 * 4] = puVar3;
      }
      else {
        *(undefined4 *)(&DAT_80539a8c)[uVar1 * 4] = puVar3;
      }
      (&DAT_80539a8c)[uVar1 * 4] = puVar3;
      *puVar3 = 0;
      *(undefined1 *)(param_1 + -2) = 0;
      *(undefined1 *)(param_1 + -3) = 0xf0;
      if ((&DAT_80539a94)[uVar1 * 8] != 0) {
        (&DAT_80539a94)[uVar1 * 8] = (&DAT_80539a94)[uVar1 * 8] + -1;
      }
      FUN_8028b784();
      return;
    }
  }
  FUN_8028b7ec();
  return;
}
