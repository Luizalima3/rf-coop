// ===== 802ed738 FUN_802ed738 =====

void FUN_802ed738(float *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  
  dVar3 = DOUBLE_805774d0;
  fVar2 = FLOAT_805774c0;
  if (param_3 < *(uint *)(param_2 + 0x3c) >> 0x1c) {
    iVar4 = *(int *)(param_2 + 0x40) + param_3 * 0x1c;
    uVar1 = *(ushort *)(iVar4 + 8);
    param_1[1] = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar4 + 10)) -
                        DOUBLE_805774d0);
    *param_1 = (float)((double)CONCAT44(0x43300000,(uint)uVar1) - dVar3);
  }
  else {
    *param_1 = FLOAT_805774c0;
    param_1[1] = fVar2;
  }
  return;
}
