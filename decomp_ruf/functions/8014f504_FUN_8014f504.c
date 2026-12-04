// ===== 8014f504 FUN_8014f504 =====

/* WARNING: Removing unreachable block (ram,0x8014f630) */
/* WARNING: Removing unreachable block (ram,0x8014f514) */

undefined4 FUN_8014f504(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0x87c) == 0) {
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
    fVar2 = FLOAT_805747ac;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x87c) + 1;
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    dVar7 = (double)FLOAT_805747ac;
    fVar1 = FLOAT_80570838 * (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_805747b8) +
            *(float *)(param_1 + 0x884) + *(float *)(param_1 + 0x88c);
    dVar8 = (double)fVar1;
    *(int *)(param_1 + 0x87c) = iVar4;
    *(float *)(param_1 + 0x88c) = fVar1;
    if (dVar8 < dVar7) {
      fVar1 = FLOAT_805747b4 * *(float *)(param_1 + 0x888);
      *(undefined4 *)(param_1 + 0x87c) = 0;
      iVar4 = *(int *)(param_1 + 0x890) + -1;
      *(float *)(param_1 + 0x88c) = fVar2;
      *(int *)(param_1 + 0x890) = iVar4;
      *(float *)(param_1 + 0x884) = fVar1;
      dVar8 = dVar7;
      if (iVar4 < 1) {
        piVar3 = *(int **)(param_1 + 0x118);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))(piVar3,param_1,0x16);
        }
        *(undefined4 *)(param_1 + 0x120) = 0;
        dVar8 = dVar7;
      }
    }
    fVar1 = FLOAT_8057083c;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(float *)(param_1 + 0x884) = *(float *)(param_1 + 0x884) * fVar1;
    *(float *)(param_1 + 8) = (float)((double)*(float *)(param_1 + 0x880) + dVar8);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
  }
  return 1;
}
