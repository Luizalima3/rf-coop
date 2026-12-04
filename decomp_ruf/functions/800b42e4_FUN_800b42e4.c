// ===== 800b42e4 FUN_800b42e4 =====

/* WARNING: Removing unreachable block (ram,0x800b4404) */
/* WARNING: Removing unreachable block (ram,0x800b42f4) */

double FUN_800b42e4(int param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  dVar1 = (double)FUN_8008a2fc((double)*param_2,(double)param_2[2],
                               (double)(*(float *)(param_1 + 0xcf8) + *(float *)(param_1 + 0xa0)),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,local_24,0);
  dVar2 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_28,0);
  if ((dVar1 < (double)FLOAT_80572c64) || (dVar2 < (double)FLOAT_80572c64)) {
    if (dVar1 < (double)FLOAT_80572c64) {
      if (dVar2 < (double)FLOAT_80572c64) {
        if (ABS((float)((double)*(float *)(param_1 + 0xcf8) - dVar1)) <
            ABS((float)((double)*(float *)(param_1 + 0xcf8) - dVar2))) {
          *(undefined4 *)(param_1 + 0xbc) = local_24[0];
        }
        else {
          *(undefined4 *)(param_1 + 0xbc) = local_28;
          dVar1 = dVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xbc) = local_24[0];
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xbc) = local_28;
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)*(float *)(param_1 + 0xcf8);
  }
  return dVar1;
}
