// ===== 800ce6ec FUN_800ce6ec =====

/* WARNING: Removing unreachable block (ram,0x800ce7a4) */
/* WARNING: Removing unreachable block (ram,0x800ce79c) */
/* WARNING: Removing unreachable block (ram,0x800ce704) */
/* WARNING: Removing unreachable block (ram,0x800ce6fc) */

void FUN_800ce6ec(undefined4 param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  piVar1 = DAT_804863d8;
  *param_2 = DAT_804890d4;
  param_2[1] = DAT_804890d8;
  param_2[2] = DAT_804890dc;
  dVar4 = (double)(**(code **)(*piVar1 + 0x2c))();
  fVar3 = *param_2;
  fVar2 = param_2[2];
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  *param_2 = (float)((double)fVar3 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  param_2[2] = (float)((double)fVar3 * -(double)(float)dVar4 +
                      (double)(float)((double)fVar2 * dVar5));
  return;
}
