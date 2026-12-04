// ===== 800b516c FUN_800b516c =====

void FUN_800b516c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0x146c);
  iVar2 = 0;
  iVar3 = 5;
  do {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    if (iVar2 == 9) {
      puVar1[8] = 0;
    }
    else {
      puVar1[8] = puVar1 + 9;
    }
    puVar1[9] = 0xffffffff;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0xd] = 0;
    if (iVar2 == 8) {
      puVar1[0x11] = 0;
    }
    else {
      puVar1[0x11] = puVar1 + 0x12;
    }
    puVar1 = puVar1 + 0x12;
    iVar2 = iVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(param_1 + 0x15d4) = param_1 + 0x146c;
  *(undefined4 *)(param_1 + 0x15d8) = 0;
  return;
}
