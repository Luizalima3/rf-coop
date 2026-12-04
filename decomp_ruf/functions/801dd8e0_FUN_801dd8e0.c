// ===== 801dd8e0 FUN_801dd8e0 =====

/* WARNING: Removing unreachable block (ram,0x801dd958) */
/* WARNING: Removing unreachable block (ram,0x801dd8f0) */

void FUN_801dd8e0(int *param_1)

{
  double dVar1;
  double dVar2;
  
  if (*param_1 != 0) {
    dVar2 = (double)(float)param_1[4];
    dVar1 = FUN_801dc328();
    param_1[4] = (int)(float)(dVar2 + dVar1);
    if ((float)param_1[5] < (float)(dVar2 + dVar1)) {
      (**(code **)(param_1[9] + 0x24))(param_1);
      FUN_801dd9dc((double)FLOAT_8057622c,(int)param_1);
    }
    (**(code **)(param_1[9] + 0x1c))(param_1);
  }
  return;
}
