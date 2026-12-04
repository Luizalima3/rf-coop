// ===== 8010bdfc FUN_8010bdfc =====

undefined4
FUN_8010bdfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  uint local_8;
  uint local_4;
  
  iVar1 = FUN_80097da4();
  FUN_800ac41c(*(undefined4 *)(iVar1 + 0x4c),&local_4,(int *)&local_8);
  iVar1 = FUN_800a74e4(local_4,local_8);
  if ((iVar1 < 0) ||
     (iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x52,iVar1 + 10,in_r6,in_r7,in_r8,in_r9,in_r10), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
