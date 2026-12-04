// ===== 8025c03c FUN_8025c03c =====

uint FUN_8025c03c(uint param_1,uint param_2,undefined *param_3,undefined4 param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0;
  uVar9 = 1;
  iVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  *param_7 = 0;
  *param_6 = 0;
  if (((((int)param_1 < 0) || (param_1 == 1)) || (0x24 < (int)param_1)) || ((int)param_2 < 1)) {
    uVar9 = 0x40;
    uVar3 = param_2;
  }
  else {
    iVar8 = 1;
    uVar3 = (*(code *)param_3)(param_4,0,0);
  }
  if (param_1 != 0) {
    uVar5 = 0xffffffff / param_1;
  }
  do {
    if ((((int)param_2 < iVar8) || (uVar3 == 0xffffffff)) || ((uVar9 & 0x60) != 0)) {
      if ((uVar9 & 0x34) == 0) {
        uVar6 = 0;
        *param_5 = 0;
      }
      else {
        *param_5 = iVar8 + iVar7 + -1;
      }
      (*(code *)param_3)(param_4,uVar3,1);
      return uVar6;
    }
    switch(uVar9) {
    case 1:
      bVar1 = false;
      if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 0x100;
      }
      if (uVar2 == 0) {
        if (uVar3 == 0x2b) {
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
        }
        else if (uVar3 == 0x2d) {
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
          *param_6 = 1;
        }
        uVar9 = 2;
      }
      else {
        uVar3 = (*(code *)param_3)(param_4,0,0);
        iVar7 = iVar7 + 1;
      }
      break;
    case 2:
      if (((param_1 == 0) || (param_1 == 0x10)) && (uVar3 == 0x30)) {
        uVar9 = 4;
        iVar8 = iVar8 + 1;
        uVar3 = (*(code *)param_3)(param_4,0,0);
      }
      else {
        uVar9 = 8;
      }
      break;
    case 4:
      if ((uVar3 == 0x58) || (uVar3 == 0x78)) {
        param_1 = 0x10;
        uVar9 = 8;
        iVar8 = iVar8 + 1;
        uVar3 = (*(code *)param_3)(param_4,0,0);
      }
      else {
        if (param_1 == 0) {
          param_1 = 8;
        }
        uVar9 = 0x10;
      }
      break;
    case 8:
    case 0x10:
      if (param_1 == 0) {
        param_1 = 10;
      }
      if (uVar5 == 0) {
        uVar5 = 0xffffffff / param_1;
      }
      bVar1 = false;
      if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 8;
      }
      if (uVar2 == 0) {
        bVar1 = false;
        if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 1;
        }
        if (uVar2 != 0) {
          bVar1 = false;
          if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar4 = uVar3;
          }
          else {
            uVar4 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0xc) + uVar3);
          }
          if ((int)(uVar4 - 0x37) < (int)param_1) {
            bVar1 = false;
            if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
              bVar1 = true;
            }
            if (!bVar1) {
              uVar3 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0xc) + uVar3);
            }
            uVar4 = uVar3 - 0x37;
            goto LAB_8025c3c0;
          }
        }
        if (uVar9 == 0x10) {
          uVar9 = 0x20;
        }
        else {
          uVar9 = 0x40;
        }
      }
      else {
        uVar4 = uVar3 - 0x30;
        if ((int)uVar4 < (int)param_1) {
LAB_8025c3c0:
          if (uVar5 < uVar6) {
            *param_7 = 1;
          }
          if (-(uVar6 * param_1) - 1 < uVar4) {
            *param_7 = 1;
          }
          uVar6 = uVar6 * param_1 + uVar4;
          uVar9 = 0x10;
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
        }
        else {
          bVar1 = uVar9 == 0x10;
          uVar9 = 0x40;
          if (bVar1) {
            uVar9 = 0x20;
          }
        }
      }
    }
  } while( true );
}
