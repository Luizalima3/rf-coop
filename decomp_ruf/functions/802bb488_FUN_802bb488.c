// ===== 802bb488 FUN_802bb488 =====

void FUN_802bb488(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  char cVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  if (((((iVar3 != 0) && ((int)uVar8 != 0)) && (param_3 != 0)) && ((param_4 != 0 && (param_5 != 0)))
      ) && ((uVar4 = FUN_80225134(), (uVar4 & 0x10000000) != 0 && (DAT_80571bc0 != 0)))) {
    DAT_80571bc4 = param_5 + 0x1fU & 0xffffffe0;
    DAT_80571bc8 = DAT_80571bc4 + 0x6bc;
    FUN_802277c4(DAT_80571bc4,0x6bc);
    bVar2 = false;
    *(undefined4 *)(DAT_80571bc4 + 0x6a4) = 0x21;
    *(undefined2 *)(DAT_80571bc4 + 0x698) = 0;
    *(int *)(DAT_80571bc4 + 0x69c) = iVar3;
    do {
      pcVar5 = *(char **)(DAT_80571bc4 + 0x69c);
      *(char **)(DAT_80571bc4 + 0x69c) = pcVar5 + 1;
      if (*pcVar5 != -1) goto LAB_802bb730;
      while (pbVar6 = *(byte **)(DAT_80571bc4 + 0x69c), *pbVar6 == 0xff) {
        *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 1;
      }
      *(byte **)(DAT_80571bc4 + 0x69c) = pbVar6 + 1;
      bVar1 = *pbVar6;
      if (bVar1 < 0xd8) {
        if (bVar1 == 0xc4) {
          cVar7 = FUN_802bbd28();
joined_r0x802bb630:
          if (cVar7 != '\0') goto LAB_802bb730;
        }
        else if ((bVar1 != 0xc0) || (uVar4 = FUN_802bb748(), (uVar4 & 0xff) != 0))
        goto LAB_802bb730;
      }
      else if ((bVar1 < 0xd8) || (0xdf < bVar1)) {
        if (0xdf < bVar1) {
          if ((0xef < bVar1) && (bVar1 != 0xfe)) goto LAB_802bb730;
          *(uint *)(DAT_80571bc4 + 0x69c) =
               (int)*(ushort **)(DAT_80571bc4 + 0x69c) + (uint)**(ushort **)(DAT_80571bc4 + 0x69c);
        }
      }
      else if (bVar1 == 0xdd) {
        *(undefined1 *)(DAT_80571bc4 + 0x6a9) = 1;
        *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
        *(undefined2 *)(DAT_80571bc4 + 0x6aa) = **(undefined2 **)(DAT_80571bc4 + 0x69c);
        *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
        *(undefined2 *)(DAT_80571bc4 + 0x6ac) = *(undefined2 *)(DAT_80571bc4 + 0x6aa);
      }
      else {
        if (bVar1 == 0xdb) {
          cVar7 = FUN_802bb990();
          goto joined_r0x802bb630;
        }
        if (bVar1 == 0xda) {
          uVar4 = FUN_802bb87c();
          if ((uVar4 & 0xff) != 0) goto LAB_802bb730;
          bVar2 = true;
        }
        else if (bVar1 != 0xd8) goto LAB_802bb730;
      }
    } while (!bVar2);
    DAT_80547180 = DAT_80571bc8 + 0x1fU & 0xffffffe0;
    DAT_80547184 = DAT_80547180 + 0x80;
    DAT_80547188 = DAT_80547180 + 0x100;
    DAT_8054718c = DAT_80547180 + 0x180;
    DAT_80547190 = DAT_80547180 + 0x200;
    DAT_80547194 = DAT_80547180 + 0x280;
    FUN_802bc334((int)uVar8,param_3,param_4);
  }
LAB_802bb730:
  FUN_80255a54();
  return;
}
