// ===== 80159240 FUN_80159240 =====

/* WARNING: Removing unreachable block (ram,0x801592a8) */
/* WARNING: Removing unreachable block (ram,0x80159250) */

double FUN_80159240(int param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_801592c4(param_1);
  dVar3 = FUN_80159308();
  if (param_1 == 2) {
    fVar1 = (float)(dVar2 - dVar3);
  }
  else {
    fVar1 = FLOAT_80574960;
    if (param_1 < 2) {
      if (0 < param_1) {
        return (double)(float)(dVar2 + dVar3);
      }
    }
    else if (param_1 < 4) {
      return (double)FLOAT_80574968;
    }
  }
  return (double)fVar1;
}
