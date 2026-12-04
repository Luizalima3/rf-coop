// ===== 801a0e9c FUN_801a0e9c =====

/* WARNING: Removing unreachable block (ram,0x801a0fa8) */
/* WARNING: Removing unreachable block (ram,0x801a0fa0) */
/* WARNING: Removing unreachable block (ram,0x801a0f98) */
/* WARNING: Removing unreachable block (ram,0x801a0ebc) */
/* WARNING: Removing unreachable block (ram,0x801a0eb4) */
/* WARNING: Removing unreachable block (ram,0x801a0eac) */

void FUN_801a0e9c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
                 int param_11)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  double extraout_f1;
  double dVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)uVar6;
  piVar3[0x1d] = (int)(float)extraout_f1;
  piVar3[0x1e] = (int)(float)param_2;
  piVar3[0x20] = (int)(float)param_3;
  piVar3[0x21] = (int)(float)param_4;
  dVar5 = extraout_f1;
  (**(code **)(*piVar3 + 0xc))(piVar3);
  (**(code **)(*piVar3 + 0x1c))
            ((double)(float)piVar3[0x1d],(double)(float)piVar3[0x1e],(double)(float)piVar3[0x20],
             (double)(float)piVar3[0x21],piVar3);
  *(undefined1 *)(piVar3 + 0xb) = 0xff;
  piVar3[0x17] = param_11;
  piVar3[6] = param_9;
  if ((param_9 != 0) && (iVar2 = FUN_8004c630(param_9), param_10 < iVar2)) {
    piVar3[7] = param_10;
  }
  dVar4 = (double)FLOAT_80575858;
  piVar3[3] = (int)(float)param_5;
  if (dVar4 == param_6) {
    param_6 = dVar5;
  }
  fVar1 = FLOAT_8057583c;
  if (*(int *)((int)((ulonglong)uVar6 >> 0x20) + 0x2c) == 1) {
    fVar1 = FLOAT_8057585c;
  }
  piVar3[0x22] = (int)((FLOAT_8057583c - fVar1) * (float)(param_6 - dVar5));
  FUN_80255a58();
  return;
}
