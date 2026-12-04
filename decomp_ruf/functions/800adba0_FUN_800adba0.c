// ===== 800adba0 FUN_800adba0 =====

void FUN_800adba0(float *param_1,byte *param_2)

{
  double dVar1;
  double dVar2;
  byte bVar3;
  double dVar4;
  
  dVar4 = DOUBLE_80572be8;
  bVar3 = param_2[3];
  dVar1 = (double)CONCAT44(0x43300000,(uint)param_2[1]) - DOUBLE_80572be8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)param_2[2]) - DOUBLE_80572be8;
  *param_1 = (float)((double)CONCAT44(0x43300000,(uint)*param_2) - DOUBLE_80572be8);
  param_1[1] = (float)dVar1;
  param_1[2] = (float)dVar2;
  param_1[3] = (float)((double)CONCAT44(0x43300000,(uint)bVar3) - dVar4);
  return;
}
