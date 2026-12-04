// ===== 80254414 FUN_80254414 =====

/* WARNING: Removing unreachable block (ram,0x8025444c) */
/* WARNING: Removing unreachable block (ram,0x80254448) */
/* WARNING: Removing unreachable block (ram,0x80254444) */
/* WARNING: Removing unreachable block (ram,0x80254440) */
/* WARNING: Removing unreachable block (ram,0x8025443c) */
/* WARNING: Removing unreachable block (ram,0x80254438) */

void FUN_80254414(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar6 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x528) = (uint)(FLOAT_80576d50 != *param_1);
  fVar3 = param_1[2];
  fVar1 = param_1[3];
  fVar4 = param_1[4];
  fVar2 = param_1[5];
  fVar5 = param_1[6];
  *(float *)(iVar6 + 0x52c) = param_1[1];
  *(float *)(iVar6 + 0x530) = fVar3;
  *(float *)(iVar6 + 0x534) = fVar1;
  *(float *)(iVar6 + 0x538) = fVar4;
  *(float *)(iVar6 + 0x53c) = fVar2;
  *(float *)(iVar6 + 0x540) = fVar5;
  *(uint *)(iVar6 + 0x5fc) = *(uint *)(iVar6 + 0x5fc) | 0x8000000;
  return;
}
