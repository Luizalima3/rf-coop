// ===== 8005be64 FUN_8005be64 =====

void FUN_8005be64(double param_1,undefined4 param_2,undefined1 *param_3,byte *param_4,byte *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar1 = (double)CONCAT44(0x43300000,(uint)*param_5) - DOUBLE_805723c8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*param_4) - DOUBLE_805723c8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*param_4) - DOUBLE_805723c8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)param_5[2]) - DOUBLE_805723c8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)param_4[2]) - DOUBLE_805723c8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)param_4[2]) - DOUBLE_805723c8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)param_5[3]) - DOUBLE_805723c8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)param_4[3]) - DOUBLE_805723c8;
  dVar9 = (double)CONCAT44(0x43300000,(uint)param_4[3]) - DOUBLE_805723c8;
  param_3[1] = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,(uint)param_5[1])
                                                     - DOUBLE_805723c8) -
                                             (float)((double)CONCAT44(0x43300000,(uint)param_4[1]) -
                                                    DOUBLE_805723c8)) +
                          (double)(float)((double)CONCAT44(0x43300000,(uint)param_4[1]) -
                                         DOUBLE_805723c8));
  *param_3 = (char)(int)(param_1 * (double)((float)dVar1 - (float)dVar2) + (double)(float)dVar3);
  param_3[2] = (char)(int)(param_1 * (double)((float)dVar4 - (float)dVar5) + (double)(float)dVar6);
  param_3[3] = (char)(int)(param_1 * (double)((float)dVar7 - (float)dVar8) + (double)(float)dVar9);
  return;
}
