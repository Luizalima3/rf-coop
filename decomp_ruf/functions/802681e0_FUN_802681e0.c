// ===== 802681e0 FUN_802681e0 =====

undefined4 FUN_802681e0(void)

{
  undefined4 auStack_58 [3];
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_44;
  int local_40;
  
  DAT_8050270c = 0;
  FUN_8000446c((int)&local_4c,0,0x40);
  local_48 = 0x80;
  local_40 = DAT_80502708 + 1;
  DAT_80502708 = DAT_80502708 + 2;
  local_4c = 0x40;
  local_44 = 0;
  FUN_8026af8c();
  FUN_802662d4(auStack_58,1);
  FUN_802662ec((int)auStack_58);
  return 0;
}
