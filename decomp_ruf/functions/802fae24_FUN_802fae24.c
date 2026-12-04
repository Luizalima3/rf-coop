// ===== 802fae24 FUN_802fae24 =====

double FUN_802fae24(float *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  undefined8 local_18;
  
  dVar3 = (double)FLOAT_80577660;
  if ((dVar3 != (double)*param_1) && ((uint)param_1[2] <= (uint)param_1[4])) {
    iVar1 = (int)(FLOAT_80577678 * FLOAT_8057767c * param_1[5]);
    if (iVar1 < 0x20) {
      uVar2 = (uint)(char)(&DAT_80349e88)[iVar1];
    }
    else if (iVar1 < 0x40) {
      uVar2 = (uint)*(char *)(-0x7fcb6158 - (iVar1 + -0x20));
    }
    else if (iVar1 < 0x60) {
      uVar2 = (uint)(char)-(&DAT_80349e48)[iVar1];
    }
    else {
      uVar2 = (uint)-*(char *)(-0x7fcb6158 - (iVar1 + -0x60));
    }
    local_18 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
    dVar3 = (double)(((float)(local_18 - DOUBLE_80577670) / FLOAT_80577680) * *param_1 *
                    (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 3)) -
                           DOUBLE_80577688));
  }
  return dVar3;
}
