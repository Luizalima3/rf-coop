// ===== 800d83c0 FUN_800d83c0 =====

void FUN_800d83c0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_28 [7];
  
  FUN_80320f94(auStack_28,param_2);
  FUN_80320fd0(param_1,auStack_28);
  param_1[2] = param_3;
  param_1[7] = 1;
  uVar5 = *(undefined4 *)(&DAT_804b15d4 + param_3 * 8);
  iVar2 = FUN_8010b43c(&DAT_804b9da0,*(int *)(&DAT_804b15d0 + param_3 * 8));
  uVar4 = *param_4;
  uVar3 = param_4[1];
  uVar1 = param_4[2];
  param_1[8] = iVar2;
  param_1[9] = uVar5;
  param_1[10] = uVar4;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar1;
  return;
}
