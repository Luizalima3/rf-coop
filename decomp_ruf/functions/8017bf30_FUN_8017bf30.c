// ===== 8017bf30 FUN_8017bf30 =====

void FUN_8017bf30(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 1000;
  iVar1 = param_1[0x416c];
  param_1[0x416c] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_80040b64();
    param_1[0x416c] = 0xb4;
    iVar5 = uVar2 % 0xd + 5;
  }
  uVar2 = 0;
  iVar1 = iVar5;
  do {
    puVar4 = (undefined4 *)*param_1;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      (**(code **)(*(int *)puVar4[2] + 0xc))();
      puVar4 = puVar3;
      if (((DAT_8057118c & 0x20) != 0) && (iVar1 = iVar1 + -1, iVar1 == 0)) {
        iVar1 = iVar5;
      }
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 7;
  } while (uVar2 < 4);
  return;
}
