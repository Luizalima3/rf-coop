// ===== 800f680c FUN_800f680c =====

void FUN_800f680c(int param_1,int param_2)

{
  int iVar1;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x16c) != 0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (param_2 == 0) {
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    }
    else {
      iVar1 = DAT_805710e0 * 0x6d0;
      local_1c = *(float *)(&DAT_803d19fc + iVar1);
      local_18 = *(undefined4 *)(&DAT_803d1a00 + iVar1);
      local_14 = *(undefined4 *)(&DAT_803d1a04 + iVar1);
      local_28 = *(float *)(&DAT_803d1a08 + iVar1);
      local_24 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
      local_20 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + iVar1));
      local_34 = local_1c;
      local_30 = local_18;
      local_2c = local_14;
      FUN_802343a4(&local_34,(float *)(&DAT_803d19fc + DAT_805710e0 * 0x6d0),&local_34);
      local_40 = local_28;
      local_3c = local_24;
      local_38 = local_20;
      FUN_802343a4(&local_40,(float *)(&DAT_803d1a08 + DAT_805710e0 * 0x6d0),&local_40);
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1b04 + iVar1) = 1;
      *(float *)(&DAT_803d1b08 + iVar1) = local_34;
      *(undefined4 *)(&DAT_803d1b0c + iVar1) = local_30;
      *(undefined4 *)(&DAT_803d1b10 + iVar1) = local_2c;
      *(float *)(&DAT_803d1b14 + iVar1) = local_40;
      *(undefined4 *)(&DAT_803d1b18 + iVar1) = local_3c;
      *(undefined4 *)(&DAT_803d1b1c + iVar1) = local_38;
      *(float *)(&DAT_803d19fc + iVar1) = local_1c;
      *(undefined4 *)(&DAT_803d1a00 + iVar1) = local_18;
      *(undefined4 *)(&DAT_803d1a04 + iVar1) = local_14;
      *(float *)(&DAT_803d1a08 + iVar1) = local_28;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = local_24;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = local_20;
    }
  }
  return;
}
