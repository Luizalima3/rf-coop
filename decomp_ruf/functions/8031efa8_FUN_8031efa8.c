// ===== 8031efa8 FUN_8031efa8 =====

undefined4 * FUN_8031efa8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 auStack_38 [12];
  
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_80313b9c(*(int *)(param_1 + 0x20),auStack_38);
    uVar2 = *(uint *)(param_1 + 0x28);
    FUN_80313968(param_1 + 0x8c,auStack_38,uVar2 & 1,uVar2 >> 1 & 1,*(char *)(param_1 + 0x88),
                 uVar2 >> 2 & 1);
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  *param_2 = *(undefined4 *)(param_1 + 0x8c);
  param_2[1] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  param_2[2] = *(undefined4 *)(param_1 + 0x94);
  param_2[3] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  param_2[4] = *(undefined4 *)(param_1 + 0x9c);
  param_2[5] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  param_2[6] = *(undefined4 *)(param_1 + 0xa4);
  param_2[7] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  param_2[8] = *(undefined4 *)(param_1 + 0xac);
  param_2[9] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xb8);
  param_2[10] = *(undefined4 *)(param_1 + 0xb4);
  param_2[0xb] = uVar1;
  return param_2;
}
