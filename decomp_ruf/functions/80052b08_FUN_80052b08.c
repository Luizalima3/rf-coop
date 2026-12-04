// ===== 80052b08 FUN_80052b08 =====

void FUN_80052b08(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined8 in_f7;
  undefined8 in_f8;
  
  FUN_800cb808((undefined4 *)&DAT_803ca858);
  pfVar3 = (float *)&DAT_803c91d0;
  for (iVar2 = 0; iVar2 < DAT_805710cc; iVar2 = iVar2 + 1) {
    DAT_803ca864 = *pfVar3;
    DAT_803ca868 = pfVar3[1];
    DAT_803ca86c = pfVar3[2];
    iVar1 = (int)pfVar3[0x24] * 4;
    DAT_803ca888 = pfVar3[0x26];
    DAT_803ca87c = (&DAT_80336530)[iVar1];
    DAT_803ca87d = (&DAT_80336531)[iVar1];
    DAT_803ca87e = (&DAT_80336532)[iVar1];
    DAT_803ca87f = (&DAT_80336533)[iVar1];
    DAT_803ca870 = DAT_803ca864;
    DAT_803ca874 = DAT_803ca868;
    DAT_803ca878 = DAT_803ca86c;
    FUN_800cbc94((double)DAT_803ca868,(double)DAT_803ca864,(double)DAT_803ca86c,(double)DAT_803ca868
                 ,(double)DAT_803ca864,(double)DAT_803ca888,in_f7,in_f8,-0x7fc357a8,
                 (ushort *)(pfVar3 + 3),(uint)DAT_803ca87e,(uint)DAT_803ca87d,(uint)DAT_803ca87c,
                 &DAT_80336530 + iVar1,DAT_803ca86c,DAT_803ca868,
                 *(undefined4 *)(&DAT_80336530 + iVar1));
    pfVar3 = pfVar3 + 0x27;
  }
  DAT_805710cc = 0;
  return;
}
