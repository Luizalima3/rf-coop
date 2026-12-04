// ===== 801650f8 FUN_801650f8 =====

void FUN_801650f8(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10
                 )

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_801f0374(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
  if ((((bVar1) && (param_9[0x53] = 0, (*(uint *)(param_10 + 0x30) & 0x200) != 0)) &&
      (iVar2 = *(int *)(param_10 + 0x2c), iVar2 != 0)) &&
     ((*(int *)(iVar2 + 0xb8) == 0 && (iVar2 != -0x54c)))) {
    param_9[0x53] = (uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar2 + 0x5c0) + -0x1f8) * 0x14];
  }
  return;
}
