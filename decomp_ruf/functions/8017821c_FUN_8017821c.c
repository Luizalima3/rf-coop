// ===== 8017821c FUN_8017821c =====

/* WARNING: Removing unreachable block (ram,0x80178484) */
/* WARNING: Removing unreachable block (ram,0x8017822c) */

void FUN_8017821c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  if (*(int *)(param_1 + 0xe8) != -1) {
    iVar4 = 0;
    local_58 = *(int *)(param_1 + 0xe8);
    do {
      iVar1 = FUN_8014a0f0(&local_58,iVar4);
      if ((iVar1 != -1) &&
         (iVar2 = FUN_8014a110(&local_58,iVar4), *(int *)(param_1 + 0x19c) == iVar2)) {
        FUN_80177734(param_1,iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
  if (*(char *)(param_1 + 0x1a5) == '\0') {
    FUN_802558bc(param_1);
    if (*(int *)(param_1 + 0x194) != 0) {
      local_48 = *(undefined4 *)(param_1 + 0x100);
      local_44 = *(undefined4 *)(param_1 + 0x104);
      local_40 = *(undefined4 *)(param_1 + 0x108);
      FUN_8015811c(*(int **)(param_1 + 0x194),&local_48);
      if (*(char *)(param_1 + 0x1a4) < '\0') {
        local_30 = 0x43300000;
        uStack_2c = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
        dVar6 = (double)(FLOAT_80574fa0 *
                        (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574f98));
        dVar5 = FUN_80178164(param_1);
        local_54 = (float)dVar5;
        local_50 = (float)dVar6;
        local_34 = FLOAT_80574fa4;
        local_4c = FLOAT_80574fa4;
        local_3c = local_54;
        local_38 = local_50;
        FUN_801582b4(*(int **)(param_1 + 0x194),&local_54);
      }
    }
    if (*(int *)(param_1 + 0x18c) != -1) {
      if (*(int *)(param_1 + 400) < 1) {
        iVar4 = *(int *)(param_1 + 0x180);
        *(int *)(param_1 + 400) = *(int *)(param_1 + 0x18c);
        if (iVar4 != -1) {
          if ((&DAT_8035616c)[iVar4] == 0) {
            piVar3 = FUN_800d783c(iVar4,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                                  (float *)&DAT_804890c8);
          }
          else {
            piVar3 = FUN_800d7768(iVar4,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                                  (float *)&DAT_804890c8);
            if (piVar3 != (int *)0x0) {
              FUN_80157f30(piVar3);
            }
          }
          dVar5 = DOUBLE_80574f98;
          if (piVar3 != (int *)0x0) {
            local_30 = 0x43300000;
            piVar3[8] = *(int *)(param_1 + 0x184);
            piVar3[9] = 0;
            uStack_2c = *(uint *)(param_1 + 0x188) ^ 0x80000000;
            FUN_80157f78((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - dVar5),piVar3);
          }
        }
      }
      else {
        *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -1;
      }
    }
    if ((0 < *(int *)(param_1 + 0x148)) &&
       (iVar4 = *(int *)(param_1 + 0x148) + -1, *(int *)(param_1 + 0x148) = iVar4, iVar4 < 1)) {
      *(undefined1 *)(param_1 + 0x1a5) = 1;
    }
    FUN_8006f778();
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  }
  else {
    FUN_80177c88(param_1);
  }
  return;
}
