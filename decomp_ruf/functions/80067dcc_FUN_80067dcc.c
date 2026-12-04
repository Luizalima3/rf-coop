// ===== 80067dcc FUN_80067dcc =====

/* WARNING: Removing unreachable block (ram,0x8006801c) */
/* WARNING: Removing unreachable block (ram,0x80067ddc) */

void FUN_80067dcc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  double in_f31;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  FUN_800f2cbc(param_1,param_2);
  if (*(int *)(param_1 + 0xcc) != 0) {
    in_f31 = (double)DAT_803d27ac;
    local_38 = DAT_803d27a0;
    local_34 = DAT_803d27a4;
    local_30 = DAT_803d27a8;
    local_2c = *(float *)(param_1 + 0xd0);
    FUN_8004a4fc(&local_38);
  }
  if ((*(int *)(param_1 + 0x88c) != 0) && (*(int *)(param_1 + 0x144) == 0)) {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      piVar3 = (int *)(param_1 + 0x29c);
      iVar1 = 0;
      do {
        (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 0x2b;
      } while (iVar1 < 4);
    }
    iVar1 = *(int *)(param_1 + 0xa48);
    if ((iVar1 == 0) && (4 < *(int *)(param_1 + 0x290) - 0xcU)) {
      if (*(int *)(param_1 + 0x900) == 0) {
        if (*(int *)(param_1 + 0xa5c) != 0) {
          piVar3 = (int *)(param_1 + 0x54c);
          iVar1 = 0;
          do {
            (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
            iVar1 = iVar1 + 1;
            piVar3 = piVar3 + 0x68;
          } while (iVar1 < 2);
        }
      }
      else if (*(int *)(param_1 + 0xa60) != 0) {
        (**(code **)(*(int *)(param_1 + 0x890) + 0x14))(param_1 + 0x890,param_2);
      }
    }
    else if (iVar1 != 0) {
      if (*(int *)(param_1 + 0xa60) == 0) {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) & 0x7fffffff;
      }
      else if ((*(int *)(param_1 + 0x290) == 1) && (*(int *)(param_1 + 0x298) == 1)) {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) & 0x7fffffff;
      }
      else {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) | 0x80000000;
      }
    }
  }
  uVar2 = 0;
  iVar1 = param_1;
  do {
    piVar3 = *(int **)(iVar1 + 0x163c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 2);
  if ((FLOAT_805725d8 < *(float *)(param_1 + 0x948)) && ((int)*(uint *)(param_1 + 0x970) < 0)) {
    DAT_803d279c = *(float *)(param_1 + 0x958);
    DAT_803d2798 = *(float *)(param_1 + 0x954);
    DAT_803d2794 = *(float *)(param_1 + 0x950);
    DAT_803d2790 = *(float *)(param_1 + 0x94c);
    *(uint *)(param_1 + 0x970) = *(uint *)(param_1 + 0x970) & 0x7fffffff;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    local_2c = (float)in_f31;
    FUN_8004a4fc(&local_38);
  }
  return;
}
