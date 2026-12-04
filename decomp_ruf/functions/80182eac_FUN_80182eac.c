// ===== 80182eac FUN_80182eac =====

/* WARNING: Removing unreachable block (ram,0x80183048) */
/* WARNING: Removing unreachable block (ram,0x80183040) */
/* WARNING: Removing unreachable block (ram,0x80182ec4) */
/* WARNING: Removing unreachable block (ram,0x80182ebc) */

void FUN_80182eac(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  fVar2 = FLOAT_805750b8;
  bVar1 = false;
  param_1[0x2c] = (int)DAT_804890d4;
  param_1[0x2d] = DAT_804890d8;
  param_1[0x2e] = (int)DAT_804890dc;
  param_1[0x35] = (int)fVar2;
  param_1[0x38] = 1;
  param_1[0x36] = (int)fVar2;
  param_1[0x37] = 1;
  param_1[0x3d] = 1;
  param_1[0x3c] = (int)fVar2;
  param_1[0x3e] = 0;
  param_1[0x3f] = -1;
  param_1[0x5b] = 1;
  param_1[0x5c] = 0;
  param_1[0x60] = 0;
  param_1[0x5d] = (int)fVar2;
  param_1[0x5e] = (int)fVar2;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  fVar3 = DAT_804890dc;
  fVar2 = DAT_804890d4;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  param_1[0x33] = (int)FLOAT_805750b8;
  param_1[0x32] =
       (int)(float)((double)fVar2 * dVar5 + (double)(float)((double)fVar3 * (double)(float)dVar4));
  param_1[0x34] =
       (int)(float)((double)fVar2 * -(double)(float)dVar4 + (double)(float)((double)fVar3 * dVar5));
  dVar4 = FUN_80234440((float *)(param_1 + 0x32));
  if ((double)FLOAT_805750d4 < dVar4) {
    if (((FLOAT_805750b8 == (float)param_1[0x32]) && (FLOAT_805750b8 == (float)param_1[0x33])) &&
       (FLOAT_805750b8 == (float)param_1[0x34])) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4((float *)(param_1 + 0x32),(float *)(param_1 + 0x32));
    }
  }
  param_1[0x40] = 0;
  FUN_80182cbc((int)param_1,1);
  FUN_80182db8((int)param_1);
  return;
}
