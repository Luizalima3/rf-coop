// ===== 80061340 FUN_80061340 =====

undefined4 FUN_80061340(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar1 = GetPlayerInputStruct(0);
  if (puVar1[0x3f] != 0xff) {
    puVar3 = local_48;
    iVar2 = 0;
    local_48[0] = DAT_80336670;
    local_48[1] = DAT_80336674;
    local_48[2] = DAT_80336678;
    local_48[3] = DAT_8033667c;
    local_38 = DAT_80336680;
    local_34 = DAT_80336684;
    local_30 = DAT_80336688;
    local_2c = DAT_8033668c;
    local_28 = DAT_80336690;
    local_24 = DAT_80336694;
    local_20 = DAT_80336698;
    iVar4 = 0xb;
    do {
      if ((iVar2 != 10) && ((puVar1[1] & *puVar3) != 0)) {
        return 1;
      }
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return 0;
}
