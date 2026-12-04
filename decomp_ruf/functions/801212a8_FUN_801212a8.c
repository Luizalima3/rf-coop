// ===== 801212a8 FUN_801212a8 =====

undefined4 FUN_801212a8(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  double dVar5;
  
  bVar1 = false;
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if ((iVar2 != 0) && (iVar2 = FUN_802f6540(iVar2), iVar2 != 0)) {
    bVar1 = true;
  }
  if ((!bVar1) && (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0)) {
    iVar2 = *(int *)(param_1 + 0x20);
    uVar4 = *(uint *)(iVar2 + 0x4c);
    if (((uVar4 & 2) == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 0)) {
      if ((uVar4 & 0x40) != 0) {
        *(uint *)(iVar2 + 0x4c) = *(uint *)(iVar2 + 0x4c) & 0xffffffbf;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if (((*(uint *)(iVar2 + 0x4c) & 8) != 0) && (*(int *)(iVar2 + 4) == 0)) {
        *(int *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x60) + -1;
        if (0 < (*(int **)(param_1 + 0x20))[0x18]) {
          FUN_80120428(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
          FUN_80120f70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20));
        }
      }
      iVar2 = *(int *)(param_1 + 0x20);
      if ((*(uint *)(iVar2 + 0x4c) & 2) != 0) {
        if ((*(uint *)(iVar2 + 0x4c) & 4) != 0) {
          if (*(int *)(iVar2 + 4) == 0) {
            dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),iVar2,
                                         (float *)(iVar2 + 0x54));
            if ((double)FLOAT_805742a4 < dVar5) {
              FUN_80120428(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
              FUN_80120f70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20));
            }
          }
          else {
            dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),iVar2,
                                         (float *)(iVar2 + 0x54));
            if ((dVar5 <= (double)FLOAT_805742a4) &&
               (piVar3 = *(int **)(*(int *)(param_1 + 0x20) + 4), piVar3 != (int *)0x0)) {
              FUN_802f5fd8(piVar3,0);
            }
          }
        }
        FUN_80120c00(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20),
                     (float *)(*(int *)(param_1 + 0x20) + 0x54));
        FUN_80120d70(*(int **)(param_1 + 0x1c),*(uint **)(param_1 + 0x20),
                     (float *)(*(uint **)(param_1 + 0x20) + 0x15));
      }
      piVar3 = *(int **)(param_1 + 0x20);
      uVar4 = piVar3[0x13];
      if ((uVar4 & 1) == 0) {
        if (((uVar4 & 4) == 0) || ((uVar4 & 8) == 0)) {
          if (piVar3[1] == 0) {
            FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),5);
          }
          FUN_8011f64c(*(int **)(param_1 + 0x20));
        }
      }
      else if ((uVar4 & 2) == 0) {
        FUN_80120590(*(int *)(param_1 + 0x1c),piVar3);
      }
      else {
        dVar5 = (double)FUN_80120ae4(*(undefined4 *)(param_1 + 0x1c),piVar3,(float *)(piVar3 + 0x15)
                                    );
        if ((double)FLOAT_805742a4 < dVar5) {
          FUN_80120590(*(int *)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
          FUN_80120c00(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20),
                       (float *)(*(int *)(param_1 + 0x20) + 0x54));
        }
      }
    }
    else {
      *(uint *)(iVar2 + 0x4c) = uVar4 | 0x40;
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 4);
      if (iVar2 != 0) {
        FUN_802f7194((double)FLOAT_805742a4,iVar2,0);
      }
    }
  }
  return 1;
}
