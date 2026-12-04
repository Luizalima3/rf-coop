// ===== 8003b55c FUN_8003b55c =====

double FUN_8003b55c(double param_1,double param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  double dVar8;
  undefined8 local_10;
  
  fVar4 = param_3[9];
  uVar3 = (uint)(param_3[7] * (float)(param_2 - (double)param_3[2]));
  uVar1 = (uint)(param_3[7] * (float)(param_1 - (double)*param_3));
  uVar5 = uVar3 / (uint)fVar4;
  uVar6 = uVar1 / (uint)fVar4;
  iVar2 = (uVar6 + uVar5 * *(ushort *)(param_3 + 10)) * 0xc;
  piVar7 = (int *)((int)param_3[0xb] + iVar2);
  if (*(int *)((int)param_3[0xb] + iVar2) == 0) {
    dVar8 = (double)(float)piVar7[1];
  }
  else {
    uVar3 = (uint)*(byte *)((uVar3 - uVar5 * (int)fVar4) * ((int)fVar4 + 2) +
                           *piVar7 + (uVar1 - uVar6 * (int)fVar4));
    if (uVar3 == 0) {
      dVar8 = (double)FLOAT_80571f38;
    }
    else {
      local_10 = (double)CONCAT44(0x43300000,uVar3);
      dVar8 = (double)((float)piVar7[2] * (float)(local_10 - DOUBLE_80571f40) + (float)piVar7[1]);
    }
  }
  return dVar8;
}
