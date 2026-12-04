// ===== 801a9f2c FUN_801a9f2c =====

uint FUN_801a9f2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,float *param_10)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  
  puVar3 = &DAT_80471ed0;
  iVar5 = 10;
  do {
    iVar4 = *(int *)(puVar3 + 0xbf8);
    if (iVar4 != 0) {
      bVar2 = false;
      if ((((*(float *)(iVar4 + 0x18) <= *param_10) && (*param_10 <= *(float *)(iVar4 + 0x24))) &&
          (*(float *)(iVar4 + 0x20) <= param_10[2])) && (param_10[2] <= *(float *)(iVar4 + 0x2c))) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        goto LAB_801aa040;
      }
    }
    iVar4 = *(int *)(puVar3 + 0xbfc);
    if (iVar4 != 0) {
      bVar2 = false;
      if (((*(float *)(iVar4 + 0x18) <= *param_10) && (*param_10 <= *(float *)(iVar4 + 0x24))) &&
         ((*(float *)(iVar4 + 0x20) <= param_10[2] && (param_10[2] <= *(float *)(iVar4 + 0x2c))))) {
        bVar2 = true;
      }
      if (bVar2) {
        bVar2 = true;
        goto LAB_801aa040;
      }
    }
    puVar3 = puVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  bVar2 = false;
LAB_801aa040:
  if (bVar2) {
    iVar5 = *(int *)(param_9 + 0x9f0);
    if (iVar5 == 3) {
      param_9 = FUN_80092038(&DAT_80471ed0,param_10,*(int *)(param_9 + 0x5c0),
                             (uint)(byte)(&DAT_80468df1)[*(int *)(param_9 + 0xa08) * 0x58],
                             (uint)(byte)(&DAT_8049f7cf)
                                         [(*(int *)(param_9 + 0x5c0) + -0x1f8) * 0x14],1,1);
    }
    else if (iVar5 < 3) {
      if (iVar5 == 1) {
        iVar5 = FUN_80091b30(&DAT_80471ed0,param_10,1,1);
        param_9 = 0;
        if (iVar5 != 0) {
          param_9 = FUN_80097bd8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                );
        }
      }
      else if (0 < iVar5) {
        uVar1 = FUN_80091c94(&DAT_80471ed0,param_10,1,1);
        *(uint *)(param_9 + 0x9f8) = *(uint *)(param_9 + 0x9f8) | uVar1;
        param_9 = uVar1;
      }
    }
    else if (iVar5 == 5) {
      param_9 = FUN_80091ecc(&DAT_80471ed0,param_10,*(int *)(param_9 + 0x5c0),1,1);
    }
    else if (iVar5 < 5) {
      bVar2 = FUN_80091e08(-0x7fb8e130,*(int *)(param_9 + 0x9fc),
                           (byte)*(undefined4 *)(param_9 + 0xa00),param_10,
                           (char)*(undefined4 *)(param_9 + 0xa04));
      param_9 = (uint)bVar2;
    }
  }
  return param_9;
}
