// ===== 8005cbec FUN_8005cbec =====

int FUN_8005cbec(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                double param_6,double param_7,double param_8,int param_9,undefined4 param_10,
                float *param_11,int *param_12,undefined4 param_13,undefined4 param_14,
                undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_80059e38();
  if (iVar1 != 0) {
    iVar2 = FUN_8005cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8005d27c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (iVar2 == 0) {
    *(undefined4 *)(param_9 + 0xc) = 0x12;
  }
  return iVar2;
}
