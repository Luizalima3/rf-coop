// ===== 80045ce4 FUN_80045ce4 =====

bool FUN_80045ce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  FUN_8000443c(-0x7fc3e2c0,0,0x1f0);
  uVar2 = 3;
  uVar3 = FUN_8022ca4c((undefined4 *)&DAT_803c26e0,&DAT_803c2700,3);
  iVar1 = FUN_802be7bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,uVar2,in_r6,in_r7,in_r8,in_r9,
                       in_r10);
  if (iVar1 != 0) {
    DAT_80571040 = 1;
  }
  return iVar1 != 0;
}
