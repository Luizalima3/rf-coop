// ===== 80049a50 FUN_80049a50 =====

uint FUN_80049a50(float *param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_80049984(param_1);
  *param_4 = uVar1;
  uVar1 = (uint)DAT_803c6242;
  DAT_803c6242 = DAT_803c6242 + 1;
  FUN_8024ff44(uVar1,param_2,param_3,*param_4,0,0x7d);
  return uVar1;
}
