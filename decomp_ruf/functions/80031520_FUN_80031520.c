// ===== 80031520 FUN_80031520 =====

/* WARNING: Removing unreachable block (ram,0x80031564) */
/* WARNING: Removing unreachable block (ram,0x80031560) */
/* WARNING: Removing unreachable block (ram,0x8003155c) */
/* WARNING: Removing unreachable block (ram,0x80031558) */
/* WARNING: Removing unreachable block (ram,0x80031554) */
/* WARNING: Removing unreachable block (ram,0x80031550) */
/* WARNING: Removing unreachable block (ram,0x8003154c) */
/* WARNING: Removing unreachable block (ram,0x80031548) */
/* WARNING: Removing unreachable block (ram,0x80031544) */
/* WARNING: Removing unreachable block (ram,0x80031540) */
/* WARNING: Removing unreachable block (ram,0x8003153c) */
/* WARNING: Removing unreachable block (ram,0x80031538) */

void FUN_80031520(float *param_1,float *param_2)

{
  code *pcVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar2;
  fVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = fVar2;
  fVar2 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = fVar2;
  fVar2 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = fVar2;
  fVar2 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = fVar2;
  fVar2 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = fVar2;
  for (fVar2 = 0.0; (uint)fVar2 < (uint)param_1[0xd]; fVar2 = (float)((int)fVar2 + 1)) {
    pcVar1 = *(code **)((int)param_1[0xe] + (int)param_1[0xf] * (int)fVar2 + 0x58);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
  }
  return;
}
