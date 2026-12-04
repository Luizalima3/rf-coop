// ===== 80179488 FUN_80179488 =====

/* WARNING: Removing unreachable block (ram,0x801795a0) */
/* WARNING: Removing unreachable block (ram,0x80179498) */

double FUN_80179488(int param_1)

{
  double dVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24 [3];
  
  dVar1 = (double)FUN_8008a2fc((double)*(float *)(param_1 + 0x100),
                               (double)*(float *)(param_1 + 0x108),
                               (double)(*(float *)(param_1 + 0x104) + *(float *)(param_1 + 0x134)),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,local_24,0);
  dVar2 = (double)FUN_80089fc8((double)*(float *)(param_1 + 0x100),
                               (double)*(float *)(param_1 + 0x108),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_28,0);
  if ((dVar1 < (double)FLOAT_80574fe4) || (dVar2 < (double)FLOAT_80574fe4)) {
    if (dVar1 < (double)FLOAT_80574fe4) {
      if (dVar2 < (double)FLOAT_80574fe4) {
        if (ABS((float)((double)*(float *)(param_1 + 0x104) - dVar1)) <
            ABS((float)((double)*(float *)(param_1 + 0x104) - dVar2))) {
          *(undefined4 *)(param_1 + 0xe4) = local_24[0];
        }
        else {
          *(undefined4 *)(param_1 + 0xe4) = local_28;
          dVar1 = dVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xe4) = local_24[0];
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xe4) = local_28;
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)*(float *)(param_1 + 0x104);
  }
  return dVar1;
}
