// ===== 801e071c FUN_801e071c =====

/* WARNING: Removing unreachable block (ram,0x801e08ec) */
/* WARNING: Removing unreachable block (ram,0x801e072c) */

void FUN_801e071c(int *param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  if ((float)param_1[6] <= (float)param_1[4]) {
    pfVar1 = (float *)FUN_801dda54(param_1);
    dVar3 = thunk_FUN_802344e8((float *)(param_1 + 1),pfVar1);
    if (((double)FLOAT_8057623c <= dVar3) ||
       (dVar3 = FUN_80040a00(), FLOAT_8057623c < (float)((double)FLOAT_80576298 * dVar3))) {
      dVar3 = (double)FUN_801dff78((int *)*param_1);
      if ((double)FLOAT_80576220 <= dVar3) {
        if ((double)FLOAT_805762a0 <= dVar3) {
          dVar4 = FUN_80040a00();
          if (FLOAT_8057623c < (float)((double)FLOAT_80576298 * dVar4)) {
            if ((double)FLOAT_805762a4 <= dVar3) {
              dVar3 = FUN_80040a00();
              if (FLOAT_805762a8 < (float)((double)FLOAT_80576298 * dVar3)) {
                FUN_801dd9ec((int)param_1,1);
              }
              else {
                FUN_801dd9ec((int)param_1,0xb);
              }
            }
            else {
              dVar3 = FUN_80040a00();
              if (FLOAT_805762a8 < (float)((double)FLOAT_80576298 * dVar3)) {
                FUN_801dd9ec((int)param_1,2);
              }
              else {
                FUN_801dd9ec((int)param_1,0xb);
              }
            }
          }
          else {
            FUN_801dd9ec((int)param_1,0xc);
          }
        }
        else {
          iVar2 = FUN_801e0558(*param_1);
          dVar3 = FUN_80040a00();
          if (FLOAT_80576228 < (float)((double)FLOAT_80576298 * dVar3)) {
            FUN_801dd9ec((int)param_1,3);
          }
          else if (iVar2 < 10) {
            FUN_801dd9ec((int)param_1,4);
          }
        }
      }
      else {
        FUN_801dd9ec((int)param_1,6);
      }
    }
    else {
      FUN_801dd9ec((int)param_1,6);
    }
  }
  return;
}
