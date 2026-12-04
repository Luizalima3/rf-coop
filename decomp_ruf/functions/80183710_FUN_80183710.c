// ===== 80183710 FUN_80183710 =====

void FUN_80183710(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_801832d4((int *)&DAT_804d9028,param_1);
  uVar1 = FUN_80183530((int *)&DAT_804d9028,param_1);
  *param_2 = (short)uVar1;
  *(undefined1 *)(param_2 + 1) = 1;
  uVar2 = FUN_80183568((int *)&DAT_804d9028,param_1);
  *(undefined1 *)((int)param_2 + 3) = uVar2;
  FUN_801831a4(-0x7fb26fd8);
  return;
}
