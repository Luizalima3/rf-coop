// ===== 801d7130 FUN_801d7130 =====

undefined4
FUN_801d7130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined8 uVar1;
  
  if ((*(int *)(param_9 + 0x70) < 0x12) || (0x1e < *(int *)(param_9 + 0x70))) {
    uVar1 = FUN_801d5c7c((double)DAT_80374784,param_9,'\x04',0);
  }
  else {
    uVar1 = FUN_801d5c7c((double)DAT_80374784,param_9,'\x04',1);
  }
  if (*(int *)(param_9 + 0x70) < 10) {
    FUN_801d5628(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xdc,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}
