// ===== 801c1cdc FUN_801c1cdc =====

void FUN_801c1cdc(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    local_4c = DAT_804890ec;
    local_48 = DAT_804890f0;
    local_44 = DAT_804890f4;
    FUN_802343c8((double)FLOAT_80575ce0,&local_4c,&local_4c);
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_80234380(&local_1c,&local_4c,&local_1c);
    local_28 = *(float *)(param_1 + 8);
    local_24 = *(undefined4 *)(param_1 + 0xc);
    local_20 = *(undefined4 *)(param_1 + 0x10);
    local_34 = local_1c;
    local_30 = local_18;
    local_2c = local_14;
    FUN_802343a4(&local_34,&local_28,&local_34);
    bVar1 = false;
    if (((FLOAT_80575cfc == local_34) && (FLOAT_80575cfc == local_30)) &&
       (FLOAT_80575cfc == local_2c)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_34,&local_34);
    }
    FUN_802343c8((double)FLOAT_80575cd8,&local_34,&local_34);
    FUN_80234380((float *)(param_1 + 0xe8),&local_34,(float *)(param_1 + 0xe8));
    FUN_802343c8((double)FLOAT_80575d00,(float *)(param_1 + 0xe8),(float *)(param_1 + 0xe8));
    FUN_80234380(&local_28,(float *)(param_1 + 0xe8),&local_28);
    *(float *)(param_1 + 8) = local_28;
    *(undefined4 *)(param_1 + 0xc) = local_24;
    *(undefined4 *)(param_1 + 0x10) = local_20;
    local_58 = local_28;
    local_54 = local_24;
    local_50 = local_20;
    FUN_8015811c(*(int **)(param_1 + 0xe4),&local_58);
    if (-1 < *(int *)(param_1 + 0xf8)) {
      FUN_80120914((int *)&DAT_804b9e80,*(int *)(param_1 + 0xf8),&local_28);
    }
    FUN_8006f778();
    iVar3 = *(int *)(param_1 + 0xf4) + -1;
    *(int *)(param_1 + 0xf4) = iVar3;
    if (iVar3 < 0) {
      FUN_801c1c30(param_1);
    }
    else {
      puVar6 = DAT_8046ad24;
      do {
        do {
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
          puVar5 = (undefined4 *)*puVar6;
          iVar3 = puVar6[2];
          puVar6 = puVar5;
        } while ((iVar3 == param_1) || ((*(uint *)(iVar3 + 0x30) & 2) == 0));
        local_40 = *(float *)(iVar3 + 8);
        local_3c = *(undefined4 *)(iVar3 + 0xc);
        local_38 = *(undefined4 *)(iVar3 + 0x10);
        FUN_802343a4(&local_40,(float *)(param_1 + 8),&local_40);
        dVar7 = FUN_80234428(&local_40);
        fVar2 = *(float *)(iVar3 + 0x20) + *(float *)(param_1 + 0x20);
      } while ((double)(fVar2 * fVar2) < dVar7);
      FUN_801c1c30(param_1);
    }
  }
  return;
}
