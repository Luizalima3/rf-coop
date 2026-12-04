// ===== 802f9f0c FUN_802f9f0c =====

void FUN_802f9f0c(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    FUN_80249010((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
  }
  return;
}
