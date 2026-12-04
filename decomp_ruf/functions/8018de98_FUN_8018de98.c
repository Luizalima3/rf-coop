// ===== 8018de98 FUN_8018de98 =====

bool FUN_8018de98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  undefined8 extraout_f1;
  
  uVar7 = (**(code **)(*param_9 + 0x3c))(param_9,1);
  piVar1 = (int *)FUN_800545e4();
  uVar4 = 1;
  piVar5 = (int *)0x0;
  uVar6 = 0xffffffff;
  uVar7 = FUN_80050dd4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x6c1,1,
                       0,0xffffffff);
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  uVar7 = FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (int)uVar7,uVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
  if (uVar2 != 0) {
    iVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
    param_9[0x92] = iVar3;
    param_9[0x91] = uVar2;
    FUN_8019016c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2 != 0;
}
