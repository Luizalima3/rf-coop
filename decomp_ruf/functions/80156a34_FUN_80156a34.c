// ===== 80156a34 FUN_80156a34 =====

/* WARNING: Removing unreachable block (ram,0x80156c34) */

void FUN_80156a34(int *param_1)

{
  int iVar1;
  byte bVar4;
  uint uVar2;
  uint uVar3;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_38 [5];
  
  (**(code **)(*param_1 + 8))();
  FUN_801568d4((int)param_1);
  *(undefined1 *)((int)param_1 + 0x52) = 6;
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  uVar6 = (uint)DAT_80492836;
  iVar1 = FUN_800c845c(-0x7fb63b00);
  iVar1 = uVar6 - iVar1;
  iVar7 = 0x45;
  do {
    uVar6 = FUN_800c8794(-0x7fb63b00,iVar7);
    if ((uVar6 < 0xab) && (bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar7), (bVar4 & 0x10) != 0)) {
      iVar1 = iVar1 + 1;
    }
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  if (iVar1 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar1;
  }
  iVar8 = 0x45;
  DAT_80492836 = (ushort)iVar7;
  uVar6 = DAT_80492c58 & 0x400;
  do {
    uVar2 = FUN_800c8794(-0x7fb63b00,iVar8);
    if (uVar2 < 0xab) {
      uVar3 = FUN_800c8804(-0x7fb63b00,iVar8);
      FUN_800c8898(-0x7fb63b00,iVar8,uVar3);
      bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar8);
      if ((bVar4 & 0x10) == 0) {
        FUN_800c8cb4(-0x7fb63b00,iVar8,bVar4 & 0x9d);
        iVar1 = iVar1 + 1;
        if (iVar1 < 1) {
          bVar4 = FUN_800c8b58(-0x7fb63b00,iVar8);
          if ((int)(bVar4 - 1) < 1) {
            FUN_800c8b68(-0x7fb63b00,iVar8,0);
            bVar4 = FUN_800c8b88(-0x7fb63b00,iVar8);
            uVar3 = bVar4 - 1;
            if ((int)uVar3 < 0) {
              uVar3 = 0;
            }
            FUN_800c8b98(-0x7fb63b00,iVar8,uVar3 & 0xff);
          }
          else {
            FUN_800c8b68(-0x7fb63b00,iVar8,(char)(bVar4 - 1));
          }
        }
        if (uVar6 != 0) {
          cVar5 = FUN_800c8b58(-0x7fb63b00,iVar8);
          FUN_800c8b68(-0x7fb63b00,iVar8,cVar5 + '\x01');
        }
        bVar4 = FUN_800c8b58(-0x7fb63b00,iVar8);
        uVar3 = FUN_800c8bb8(-0x7fb63b00,iVar8);
        if ((uVar3 & 0xff) / 10 < (uint)bVar4) {
          FUN_800c8b68(-0x7fb63b00,iVar8,0);
          bVar4 = FUN_800c8b88(-0x7fb63b00,iVar8);
          FUN_800c8b98(-0x7fb63b00,iVar8,bVar4 + 1 & 0xff);
        }
        bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar8);
        if ((bVar4 & 1) != 0) {
          cVar5 = FUN_800c8b88(-0x7fb63b00,iVar8);
          if (cVar5 != '\0') {
            FUN_800c8cb4(-0x7fb63b00,iVar8,bVar4 & 0xfe | 4);
          }
        }
        local_38[0] = uVar2;
        if ((0 < iVar1) && (cVar5 = FUN_801498b0((int *)local_38), cVar5 != '\0')) {
          FUN_800c8c78(-0x7fb63b00,iVar8,1);
          FUN_800c8c58(-0x7fb63b00,iVar8);
        }
      }
      else {
        FUN_800c8c78(-0x7fb63b00,iVar8,1);
        cVar5 = FUN_800c8c58(-0x7fb63b00,iVar8);
        if (cVar5 == '\0') {
          FUN_800c8cb4(-0x7fb63b00,iVar8,0);
          FUN_80156818(iVar8,0,0);
        }
      }
    }
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  FUN_8015693c((int)param_1);
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}
