// ===== 800ae1e4 FUN_800ae1e4 =====

void FUN_800ae1e4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r4;
  int extraout_r4_00;
  int extraout_r4_01;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  if (*param_9 != param_10) {
    *param_9 = param_10;
    uVar1 = countLeadingZeros(param_10);
    iVar4 = param_10;
    for (puVar5 = DAT_8046adc4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
      if (((int *)puVar5[2])[0x22] == 0) {
        param_1 = FUN_800d6370((int *)puVar5[2],uVar1 >> 5);
        iVar4 = extraout_r4;
      }
    }
    if (param_10 == 0) {
      iVar4 = FUN_800a7854();
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xa60) = 1;
      }
      if (DAT_80571140 != (int *)0x0) {
        (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,param_9[1]);
      }
      iVar4 = FUN_80097da4();
      uVar6 = FUN_80213858(*(char **)(iVar4 + 0x60));
      DAT_8057118c = DAT_8057118c | 2;
      FUN_80073aa8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      piVar3 = FUN_801567a0();
      (**(code **)(*piVar3 + 0x24))();
      DAT_8057118c = DAT_8057118c | 0x20;
      iVar4 = FUN_80097da4();
      FUN_80141e74(*(int *)(iVar4 + 0x38));
      iVar4 = FUN_80097da4();
      FUN_80141e74(*(int *)(iVar4 + 0x38));
    }
    else {
      iVar2 = FUN_800a7854();
      piVar3 = DAT_80571140;
      if (iVar2 != 0) {
        if ((DAT_80571140 != (int *)0x0) && (*(int **)(iVar2 + 0xe0) == DAT_80571140)) {
          param_1 = FUN_800c4f20(iVar2);
          iVar4 = extraout_r4_00;
        }
        *(undefined4 *)(iVar2 + 0xa60) = 0;
        if (piVar3 != (int *)0x0) {
          param_9[1] = piVar3[0x27] >> 0x1f;
          (**(code **)(*piVar3 + 0x68))(piVar3,0);
          uVar6 = (**(code **)(*piVar3 + 0x13c))(piVar3);
          iVar4 = (int)uVar6;
          param_1 = extraout_f1;
          if ((int)((ulonglong)uVar6 >> 0x20) != 0) {
            param_1 = FUN_800b037c((int)piVar3);
            iVar4 = extraout_r4_01;
          }
        }
      }
      iVar2 = FUN_80097da4();
      FUN_802138dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 0x60),iVar4,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      DAT_8057118c = DAT_8057118c & 0xfffffffd;
      piVar3 = FUN_801567a0();
      (**(code **)(*piVar3 + 0x20))();
      FUN_800739d8();
      FUN_801773cc();
      FUN_80073aa0();
      DAT_8057118c = DAT_8057118c & 0xffffffdf;
      iVar4 = FUN_80097da4();
      FUN_80141e6c(*(int *)(iVar4 + 0x38));
    }
  }
  return;
}
