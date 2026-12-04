// ===== 801d6d5c FUN_801d6d5c =====

undefined4
FUN_801d6d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_9 + 0x70) < 10) || (0x22 < *(int *)(param_9 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_9);
  }
  else {
    iVar1 = FUN_801d55f8(param_9);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x1c),param_9);
  }
  if (*(int *)(param_9 + 0x70) == 0xc) {
    pfVar2 = (float *)FUN_801d55e4(param_9);
    FUN_8010a794(-0x7fb46260,0x23f9,pfVar2);
  }
  if ((*(int *)(param_9 + 0x70) < 0xc) || (0x12 < *(int *)(param_9 + 0x70))) {
    uVar3 = FUN_801d561c(param_9,2);
  }
  else {
    uVar3 = FUN_801d5610(param_9,2);
  }
  if ((0xd < *(int *)(param_9 + 0x70)) && (*(int *)(param_9 + 0x70) < 0x14)) {
    FUN_801d5628(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x9d,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}
