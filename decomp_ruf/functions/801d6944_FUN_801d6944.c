// ===== 801d6944 FUN_801d6944 =====

undefined4
FUN_801d6944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*(int *)(param_9 + 0x70) < 6) || (0x16 < *(int *)(param_9 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_9);
  }
  else {
    iVar1 = FUN_801d55f8(param_9);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x14),param_9);
  }
  if ((*(int *)(param_9 + 0x70) < 7) || (0x11 < *(int *)(param_9 + 0x70))) {
    uVar2 = FUN_801d561c(param_9,0);
  }
  else {
    uVar2 = FUN_801d5610(param_9,0);
  }
  if ((6 < *(int *)(param_9 + 0x70)) && (*(int *)(param_9 + 0x70) < 0xe)) {
    FUN_801d5628(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd8,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}
