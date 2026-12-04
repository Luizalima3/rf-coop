// ===== 8010ec48 FUN_8010ec48 =====

uint FUN_8010ec48(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,uint *param_10,undefined4 param_11,int *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8010d6f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-4,param_10,
                       (int *)0x1,param_12,param_13,param_14,param_15,param_16);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
