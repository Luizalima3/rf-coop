// ===== 80035fcc FUN_80035fcc =====

/* WARNING: Removing unreachable block (ram,0x800360f8) */
/* WARNING: Removing unreachable block (ram,0x800360f0) */
/* WARNING: Removing unreachable block (ram,0x800360e8) */
/* WARNING: Removing unreachable block (ram,0x800360e0) */
/* WARNING: Removing unreachable block (ram,0x80035ff4) */
/* WARNING: Removing unreachable block (ram,0x80035fec) */
/* WARNING: Removing unreachable block (ram,0x80035fe4) */
/* WARNING: Removing unreachable block (ram,0x80035fdc) */

void FUN_80035fcc(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_68 [2];
  undefined4 local_60;
  uint uStack_5c;
  
  dVar5 = DOUBLE_80571ef0;
  dVar4 = DOUBLE_80571ee8;
  fVar1 = FLOAT_80571ee0;
  dVar3 = (double)FLOAT_80571ee0;
  uStack_5c = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
  *param_2 = FLOAT_80571ee0;
  dVar2 = (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar4);
  *param_3 = fVar1;
  while (local_60 = 0x43300000, *param_1 != '\0') {
    local_68[0] = 0;
    if (*param_1 == '\n') {
      if ((double)*param_2 < dVar3) {
        *param_2 = (float)dVar3;
      }
      param_1 = param_1 + 1;
      uStack_5c = (uint)*(ushort *)(DAT_80570fc0 + 0x12);
      dVar3 = (double)FLOAT_80571ee0;
      dVar2 = (double)(float)(dVar2 + (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar4
                                                     ));
    }
    else {
      param_1 = (char *)FUN_8022c1f8(param_1,local_68);
      uStack_5c = local_68[0] ^ 0x80000000;
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar5
                                                     ));
    }
  }
  if ((double)*param_2 < dVar3) {
    *param_2 = (float)dVar3;
  }
  if ((double)*param_3 < dVar2) {
    *param_3 = (float)dVar2;
  }
  return;
}
