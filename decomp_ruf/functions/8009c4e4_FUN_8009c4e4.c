// ===== 8009c4e4 FUN_8009c4e4 =====

undefined4 FUN_8009c4e4(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x18) == 0)) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      }
      *(undefined4 *)(param_1 + 0x58) = 5;
      *(undefined4 *)(param_1 + 0x5c) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1c) + -1;
      *(int *)(param_1 + 0x1c) = iVar1;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}
