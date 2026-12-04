// ===== 80146494 FUN_80146494 =====

/* WARNING: Removing unreachable block (ram,0x801465a8) */
/* WARNING: Removing unreachable block (ram,0x801465a0) */
/* WARNING: Removing unreachable block (ram,0x801464ac) */
/* WARNING: Removing unreachable block (ram,0x801464a4) */

void FUN_80146494(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)FLOAT_805745e0;
  param_1[0x28c] = DAT_804890d4;
  param_1[0x28d] = DAT_804890d8;
  param_1[0x28e] = DAT_804890dc;
  FUN_802343c8(dVar5,(float *)(param_1 + 0x28c),(float *)(param_1 + 0x28c));
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar4 = (float)param_1[0x28c];
  fVar1 = (float)param_1[0x28e];
  dVar6 = FUN_80262704(dVar5);
  dVar6 = (double)(float)dVar6;
  dVar5 = FUN_80262b10(dVar5);
  param_1[0x28c] =
       (int)(float)((double)fVar4 * dVar6 + (double)(float)((double)fVar1 * (double)(float)dVar5));
  param_1[0x28e] =
       (int)(float)((double)fVar4 * -(double)(float)dVar5 + (double)(float)((double)fVar1 * dVar6));
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_80234380((float *)(param_1 + 0x28c),pfVar2,(float *)(param_1 + 0x28c));
  iVar3 = FUN_8008b9e0((double)(float)param_1[0x28c],(double)(float)param_1[0x28e],
                       (int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),(undefined2 *)(param_1 + 0x290),
                       param_1[0x2f]);
  param_1[0x291] = iVar3;
  return;
}
