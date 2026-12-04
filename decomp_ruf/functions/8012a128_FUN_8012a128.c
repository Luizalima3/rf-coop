// ===== 8012a128 FUN_8012a128 =====

void FUN_8012a128(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  puVar1 = GetPlayerInputStruct(0);
  if ((DAT_803541cc & 1) == 0) {
    if ((DAT_803541c8 & 4) == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354130;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354164;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_8012a224;
    }
    if ((puVar1[3] & 8) == 0) {
      if ((DAT_803541cc & 4) == 0) {
        if ((DAT_803541c8 & 1) == 0) {
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = DAT_80354134;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354168;
          }
          else {
            uVar2 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar2 & *DAT_803541a4;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar2 & *DAT_803541b4;
          }
          else {
            uVar2 = 0;
          }
          if (uVar2 != 0) goto LAB_8012a308;
        }
        if ((puVar1[3] & 4) == 0) goto LAB_8012a324;
      }
LAB_8012a308:
      bVar4 = FUN_80189168(param_1,iVar5);
      if (bVar4) {
        iVar5 = iVar5 + param_1[1];
      }
      goto LAB_8012a324;
    }
  }
LAB_8012a224:
  iVar3 = FUN_80189150((int)param_1,iVar5);
  if (iVar3 != 0) {
    iVar5 = iVar5 - param_1[1];
  }
LAB_8012a324:
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  return;
}
