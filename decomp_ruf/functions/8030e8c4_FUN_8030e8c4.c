// ===== 8030e8c4 FUN_8030e8c4 =====

void FUN_8030e8c4(uint param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined2 *param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((int)param_1 < 0x80) {
    uVar3 = param_1 & ~((int)param_1 >> 0x1f);
  }
  else {
    uVar3 = 0x7f;
  }
  iVar4 = uVar3 * 10;
  uVar1 = *(undefined2 *)(&DAT_8034be2a + iVar4);
  *param_2 = *(undefined2 *)(&DAT_8034be28 + iVar4);
  uVar2 = *(undefined2 *)(&DAT_8034be2c + iVar4);
  *param_3 = uVar1;
  uVar1 = *(undefined2 *)(&DAT_8034be2e + iVar4);
  *param_4 = uVar2;
  uVar2 = *(undefined2 *)(&DAT_8034be30 + iVar4);
  *param_5 = uVar1;
  *param_6 = uVar2;
  return;
}
