// ===== 80233aa8 FUN_80233aa8 =====

/* WARNING: Removing unreachable block (ram,0x80233afc) */
/* WARNING: Removing unreachable block (ram,0x80233af8) */
/* WARNING: Removing unreachable block (ram,0x80233af4) */
/* WARNING: Removing unreachable block (ram,0x80233af0) */
/* WARNING: Removing unreachable block (ram,0x80233aec) */
/* WARNING: Removing unreachable block (ram,0x80233ae8) */
/* WARNING: Removing unreachable block (ram,0x80233ae0) */
/* WARNING: Removing unreachable block (ram,0x80233b50) */
/* WARNING: Removing unreachable block (ram,0x80233b4c) */
/* WARNING: Removing unreachable block (ram,0x80233b48) */
/* WARNING: Removing unreachable block (ram,0x80233b44) */
/* WARNING: Removing unreachable block (ram,0x80233b40) */
/* WARNING: Removing unreachable block (ram,0x80233b34) */
/* WARNING: Removing unreachable block (ram,0x80233b28) */
/* WARNING: Removing unreachable block (ram,0x80233b24) */
/* WARNING: Removing unreachable block (ram,0x80233b20) */
/* WARNING: Removing unreachable block (ram,0x80233b1c) */
/* WARNING: Removing unreachable block (ram,0x80233b18) */
/* WARNING: Removing unreachable block (ram,0x80233b08) */

void FUN_80233aa8(double param_1,double param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  fVar4 = FLOAT_80576b54;
  fVar3 = FLOAT_80576b50;
  fVar1 = (float)param_1;
  uVar5 = param_4 | 0x20;
  fVar2 = (float)param_2;
  if (uVar5 == 0x78) {
    *param_3 = FLOAT_80576b50;
    param_3[1] = fVar4;
    param_3[2] = fVar4;
    param_3[3] = fVar4;
    param_3[4] = fVar4;
    param_3[7] = fVar4;
    param_3[8] = fVar4;
    param_3[0xb] = fVar4;
    param_3[9] = fVar1;
    param_3[10] = fVar2;
    param_3[5] = fVar2;
    param_3[6] = -fVar1;
    return;
  }
  if (uVar5 == 0x79) {
    param_3[6] = FLOAT_80576b54;
    param_3[7] = fVar4;
    *param_3 = fVar2;
    param_3[1] = fVar4;
    param_3[10] = fVar2;
    param_3[0xb] = fVar4;
    param_3[4] = fVar4;
    param_3[5] = fVar4;
    param_3[2] = fVar1;
    param_3[3] = fVar1;
    param_3[8] = -fVar1;
    param_3[9] = fVar4;
    return;
  }
  if (uVar5 == 0x7a) {
    param_3[2] = FLOAT_80576b54;
    param_3[3] = fVar4;
    param_3[6] = fVar4;
    param_3[7] = fVar4;
    param_3[8] = fVar4;
    param_3[9] = fVar4;
    param_3[4] = fVar1;
    param_3[5] = fVar2;
    *param_3 = fVar2;
    param_3[1] = fVar2;
    param_3[10] = fVar3;
    param_3[0xb] = fVar4;
    return;
  }
  return;
}
