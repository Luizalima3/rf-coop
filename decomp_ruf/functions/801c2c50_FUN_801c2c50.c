// ===== 801c2c50 FUN_801c2c50 =====

uint FUN_801c2c50(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_8007f238(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  uVar2 = (**(code **)(*param_9 + 0xcc))(param_9);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
