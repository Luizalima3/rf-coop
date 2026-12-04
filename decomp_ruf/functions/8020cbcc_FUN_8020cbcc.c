// ===== 8020cbcc FUN_8020cbcc =====

/* WARNING: Removing unreachable block (ram,0x8020cc44) */
/* WARNING: Removing unreachable block (ram,0x8020cbdc) */

undefined4 FUN_8020cbcc(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  double dVar3;
  
  if (param_1[3] == -1) {
    uVar2 = 0;
    fVar1 = FLOAT_805767a8;
  }
  else {
    uVar2 = FUN_8020c130(param_1 + 1);
    fVar1 = (float)param_1[2];
  }
  dVar3 = (double)fVar1;
  if (param_1[0x57] != 0) {
    FUN_8020c6f8(param_1 + 0x52,*param_1);
  }
  *param_1 = (int)dVar3;
  return uVar2;
}
