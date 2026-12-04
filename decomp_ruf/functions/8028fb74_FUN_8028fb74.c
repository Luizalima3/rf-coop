// ===== 8028fb74 FUN_8028fb74 =====

void FUN_8028fb74(undefined4 param_1,undefined4 param_2,uint param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
    for (bVar3 = 0; bVar3 < DAT_8053d641; bVar3 = bVar3 + 1) {
      iVar4 = (uint)bVar3 * 0xb;
      iVar2 = FUN_8028d2d8(&DAT_8053d5f4 + iVar4,param_4);
      if (iVar2 == 0) {
        (&DAT_8053d5fa)[iVar4] = 1;
        bVar3 = 1;
        goto LAB_8028fc40;
      }
    }
  }
LAB_8028fc64:
  FUN_80255a54();
  return;
LAB_8028fc40:
  if ((byte)PTR_DAT_80570de0[1] < bVar3) goto LAB_8028fc64;
  iVar2 = (uint)bVar3 * 4 - (uint)bVar3;
  uVar1 = (uint)(byte)(PTR_DAT_80570de0 + iVar2)[1];
  if (((param_3 == uVar1) || (uVar1 == 0xff)) &&
     ((uint)uVar5 == (uint)(byte)PTR_DAT_80570de0[iVar2])) {
    if ((byte)(&DAT_8053d5fb)[iVar4] < (byte)PTR_DAT_80570de0[iVar2 + 2]) {
      (&DAT_8053d5fb)[iVar4] = PTR_DAT_80570de0[iVar2 + 2];
    }
    goto LAB_8028fc64;
  }
  bVar3 = bVar3 + 1;
  goto LAB_8028fc40;
}
