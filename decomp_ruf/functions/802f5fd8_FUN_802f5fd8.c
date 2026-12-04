// ===== 802f5fd8 FUN_802f5fd8 =====

void FUN_802f5fd8(int *param_1,int param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  piVar5 = (int *)(**(code **)(*param_1 + 0x24))();
  if ((((param_2 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x18))(), iVar6 == 0)) ||
      (iVar6 = (**(code **)(*piVar5 + 0x1c))(piVar5), iVar6 == 0)) ||
     (iVar6 = (**(code **)(*piVar5 + 0x20))(piVar5), fVar4 = FLOAT_805775ac, iVar6 != 0)) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  else {
    iVar7 = param_1[0x18];
    iVar6 = param_1[0x19];
    if (iVar6 < iVar7) {
      fVar2 = (float)param_1[0x16] +
              ((float)((double)(CONCAT44(0x43300000,iVar6) ^ 0x80000000) - DOUBLE_805775b0) *
              ((float)param_1[0x17] - (float)param_1[0x16])) /
              (float)((double)(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar2 = (float)param_1[0x17];
    }
    dVar1 = (double)(CONCAT44(0x43300000,param_2) ^ 0x80000000) - DOUBLE_805775b0;
    if (iVar6 < iVar7) {
      fVar3 = (float)param_1[0x16] +
              ((float)((double)(CONCAT44(0x43300000,iVar6) ^ 0x80000000) - DOUBLE_805775b0) *
              ((float)param_1[0x17] - (float)param_1[0x16])) /
              (float)((double)(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar3 = (float)param_1[0x17];
    }
    param_1[0x16] = (int)fVar3;
    param_1[0x17] = (int)fVar4;
    param_1[0x18] = (int)((float)dVar1 * fVar2);
    param_1[0x19] = 0;
    *(undefined1 *)(param_1 + 0x23) = 0;
    if (param_1[4] != 0) {
      FUN_80305c60(param_1[4],(int)param_1);
    }
    (**(code **)(*param_1 + 0x2c))(param_1);
    *(undefined1 *)((int)param_1 + 0x7a) = 0;
    param_1[0x1f] = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined1 *)((int)param_1 + 0x7b) = 1;
  }
  return;
}
