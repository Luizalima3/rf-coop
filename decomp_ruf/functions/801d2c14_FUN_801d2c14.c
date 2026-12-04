// ===== 801d2c14 FUN_801d2c14 =====

/* WARNING: Removing unreachable block (ram,0x801d2ca4) */
/* WARNING: Removing unreachable block (ram,0x801d2c24) */

void FUN_801d2c14(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 0x280) != 0) {
    fVar1 = FLOAT_80575ea8;
    if (param_2 != 0) {
      fVar1 = *(float *)(*(int *)(param_1 + 0xe0) + 0xd74) *
              FLOAT_80575f20 * *(float *)(*(int *)(param_1 + 0xe0) + 0xd7c);
    }
    dVar3 = (double)fVar1;
    iVar2 = 0;
    do {
      if (param_2 == 0) {
        FUN_800a25e4(param_1 + 0x27c,iVar2);
      }
      else {
        FUN_800a2560(dVar3,(int *)(param_1 + 0x27c),iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}
