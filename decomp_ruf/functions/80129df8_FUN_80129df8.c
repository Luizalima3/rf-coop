// ===== 80129df8 FUN_80129df8 =====

void FUN_80129df8(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = DAT_80339e78;
  local_58[0] = DAT_80339e78;
  local_58[1] = DAT_80339e7c;
  local_58[2] = DAT_80339e80;
  local_58[3] = DAT_80339e84;
  local_48 = DAT_80339e88;
  local_44 = DAT_80339e8c;
  local_40 = DAT_80339e90;
  local_3c = DAT_80339e94;
  local_38 = DAT_80339e98;
  local_34 = DAT_80339e9c;
  local_30 = DAT_80339ea0;
  local_2c = DAT_80339ea4;
  local_28 = DAT_80339ea8;
  local_24 = DAT_80339eac;
  cVar2 = FUN_800c9458(-0x7fb62080);
  if (cVar2 == '!') {
    FUN_8010a924(-0x7fb46260,iVar1);
  }
  else {
    bVar3 = FUN_800c9458(-0x7fb62080);
    FUN_8010a924(-0x7fb46260,local_58[bVar3]);
  }
  return;
}
