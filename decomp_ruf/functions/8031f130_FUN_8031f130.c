// ===== 8031f130 FUN_8031f130 =====

void FUN_8031f130(int param_1)

{
  uint uVar1;
  undefined4 auStack_98 [12];
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float afStack_38 [13];
  
  FUN_80313b9c(*(int *)(param_1 + 0x20),afStack_38);
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_80313b9c(*(int *)(param_1 + 0x20),auStack_98);
    uVar1 = *(uint *)(param_1 + 0x28);
    FUN_80313968(param_1 + 0x8c,auStack_98,uVar1 & 1,uVar1 >> 1 & 1,*(char *)(param_1 + 0x88),
                 uVar1 >> 2 & 1);
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  local_68 = *(float *)(param_1 + 0x8c);
  local_64 = *(undefined4 *)(param_1 + 0x90);
  local_60 = *(undefined4 *)(param_1 + 0x94);
  local_5c = *(undefined4 *)(param_1 + 0x98);
  local_58 = *(undefined4 *)(param_1 + 0x9c);
  local_54 = *(undefined4 *)(param_1 + 0xa0);
  local_50 = *(undefined4 *)(param_1 + 0xa4);
  local_4c = *(undefined4 *)(param_1 + 0xa8);
  local_48 = *(undefined4 *)(param_1 + 0xac);
  local_44 = *(undefined4 *)(param_1 + 0xb0);
  local_40 = *(undefined4 *)(param_1 + 0xb4);
  local_3c = *(undefined4 *)(param_1 + 0xb8);
  FUN_8023386c(afStack_38,afStack_38);
  FUN_802337a0(afStack_38,&local_68,(float *)&DAT_8056ff40);
  return;
}
