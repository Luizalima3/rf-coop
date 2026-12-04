// ===== 800f6b10 FUN_800f6b10 =====

void FUN_800f6b10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(param_1 + 0x2c))(&local_20,param_1 + 8);
      iVar3 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d19fc + iVar3) = local_20;
      *(undefined4 *)(&DAT_803d1a00 + iVar3) = local_1c;
      *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_18;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x15c);
    fVar2 = *(float *)(param_1 + 0x160) + FLOAT_80573bb8;
    *(float *)(param_1 + 0x160) = fVar2;
    if (fVar1 < fVar2) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x84) == 1) {
        FUN_80045964((double)(fVar2 / fVar1),(double)*(float *)(param_1 + 0x158),&local_14,
                     param_1 + 0x88,0xc,*(int *)(param_1 + 0x154));
      }
      else {
        FUN_8004581c((double)(fVar2 / fVar1),&local_14,param_1 + 0x88,0xc,*(int *)(param_1 + 0x154))
        ;
      }
      iVar3 = DAT_805710e0 * 0x6d0;
      *(float *)(&DAT_803d19fc + iVar3) = local_14;
      *(undefined4 *)(&DAT_803d1a00 + iVar3) = local_10;
      *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_c;
    }
  }
  iVar3 = FUN_800f6a0c(param_1);
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x30) != 0)) {
    (**(code **)(param_1 + 0x54))(&local_2c,param_1 + 0x30);
    iVar3 = DAT_805710e0 * 0x6d0;
    *(undefined4 *)(&DAT_803d1a08 + iVar3) = local_2c;
    *(undefined4 *)(&DAT_803d1a0c + iVar3) = local_28;
    *(undefined4 *)(&DAT_803d1a10 + iVar3) = local_24;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(param_1 + 0x7c))(local_38,param_1 + 0x58);
    *(undefined4 *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0) = local_38[0];
  }
  FUN_800f69cc(param_1);
  return;
}
