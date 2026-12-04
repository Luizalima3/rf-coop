// ===== 80045410 FUN_80045410 =====

void FUN_80045410(int *param_1)

{
  double dVar1;
  double dVar2;
  float afStack_48 [12];
  undefined4 local_18;
  uint uStack_14;
  
  if (*param_1 == 0) {
    dVar1 = (double)FLOAT_80572104;
    uStack_14 = (int)*(short *)(param_1 + 0x36) ^ 0x80000000;
    local_18 = 0x43300000;
    FUN_80233f9c((double)(FLOAT_80572100 *
                         (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80572110)),
                 (double)(float)param_1[0x37],dVar1,(double)FLOAT_80572108,dVar1,dVar1,afStack_48);
  }
  else {
    dVar1 = (double)(float)param_1[0x3f];
    dVar2 = (double)FLOAT_80572104;
    FUN_80234094(dVar1,-dVar1,-(double)(float)(dVar1 * (double)(float)param_1[0x37]),
                 (double)(float)(dVar1 * (double)(float)param_1[0x37]),dVar2,(double)FLOAT_80572108,
                 dVar2,dVar2,afStack_48);
  }
  FUN_802337a0(afStack_48,(float *)(param_1 + 10),(float *)(param_1 + 0x4d));
  if (param_1[0x65] == 2) {
    FUN_80045318((int)param_1,param_1);
  }
  return;
}
