// ===== 8004f07c FUN_8004f07c =====

undefined4
FUN_8004f07c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  
  iVar1 = FUN_802f8a08(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc3993c,
                       param_9 + 0x31c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_9 + 0x318) = 2;
  }
  else {
    *(undefined4 *)(param_9 + 0x318) = 1;
  }
  return 0;
}
