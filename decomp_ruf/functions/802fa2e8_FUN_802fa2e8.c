// ===== 802fa2e8 FUN_802fa2e8 =====

void FUN_802fa2e8(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    FUN_802479e0((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
  }
  return;
}
