// ===== 80146794 FUN_80146794 =====

void FUN_80146794(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = FUN_800d595c(param_1);
  if (*(int *)(param_1 + 0xe20) == 0) {
    if (*(int *)(param_1 + 0xe24) != 0) {
      if (*(int *)(param_1 + 0xd8c) != 0) {
        FUN_800d3858(param_1,param_1 + 0xd98);
        iVar5 = *(int *)(param_1 + 0xe28);
        if (iVar5 == -1) {
          FUN_800d5bac(param_1,1);
        }
        else {
          if (-1 < iVar5) {
            FUN_8010a75c(-0x7fb46260,iVar5);
          }
          FUN_800d5bac(param_1,0);
        }
        FUN_800d395c(param_1);
        FUN_800d48d4(param_1);
        FUN_800d3830(param_1,(uint)*(byte *)(param_1 + 0xe2d));
        FUN_800d3824((double)FLOAT_805745e8,(double)FLOAT_805745ec,param_1);
        if ((*(char *)(param_1 + 0xe2c) == '\0') || (*(char *)(param_1 + 0xe2c) == '\x02')) {
          FUN_800d5c24(param_1,1);
          *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xf7ffffff;
        }
        else {
          FUN_800d5c24(param_1,0);
          *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) | 0x8000000;
        }
      }
      *(undefined4 *)(param_1 + 0xe24) = 0;
    }
    if (*(int *)(param_1 + 0xd8c) == 0) {
      if (((*(char *)(param_1 + 0xe2c) == '\x01') && (uVar4 != 0)) && (uVar4 != 3)) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354140;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354174;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          FUN_800d3a7c(param_1);
          return;
        }
      }
      if (*(int *)(param_1 + 0xd90) == 0) {
        *(undefined4 *)(param_1 + 0xd8c) = 0;
        *(undefined4 *)(param_1 + 0xd94) = 9;
        *(undefined2 *)(param_1 + 0xd98) = 0;
        if ((uVar4 != 0) && (uVar4 != 3)) {
          FUN_800d39e0(param_1);
        }
        FUN_800d3a7c(param_1);
      }
      else {
        *(uint *)(param_1 + 0xd90) =
             *(int *)(param_1 + 0xd90) - (uint)(*(int *)(param_1 + 0xd90) != 0);
        uVar2 = FUN_80146e44(param_1);
        *(uint *)(param_1 + 0xd94) = uVar2;
        if (uVar2 < 10) {
          iVar5 = param_1 + uVar2 * 0x94;
          uVar3 = *(undefined4 *)(iVar5 + 0x73c);
          *(undefined4 *)(param_1 + 0xd8c) = uVar3;
          *(undefined4 *)(param_1 + 0xd88) = uVar3;
          *(undefined1 *)(param_1 + 0xe2c) = *(undefined1 *)(iVar5 + 0x7cb);
          *(undefined1 *)(param_1 + 0xe2d) = *(undefined1 *)(iVar5 + 0x7cc);
          FUN_8025e7c0(param_1 + 0xd98,iVar5 + 0x748);
          *(undefined4 *)(param_1 + 0xe28) =
               *(undefined4 *)(param_1 + *(int *)(param_1 + 0xd94) * 0x94 + 0x740);
          FUN_800d3858(param_1,param_1 + 0xd98);
          if ((uVar4 == 0) || (uVar4 == 3)) {
            iVar5 = *(int *)(param_1 + 0xe28);
            if (iVar5 == -1) {
              FUN_800d5bac(param_1,1);
            }
            else {
              if (-1 < iVar5) {
                FUN_8010a75c(-0x7fb46260,iVar5);
              }
              FUN_800d5bac(param_1,0);
            }
            FUN_800d395c(param_1);
            FUN_800d3830(param_1,(uint)*(byte *)(param_1 + 0xe2d));
            FUN_800d3824((double)FLOAT_805745e8,(double)FLOAT_805745ec,param_1);
          }
          FUN_80146d8c(param_1,*(int *)(param_1 + 0xd94));
          FUN_800d48d4(param_1);
          if ((*(char *)(param_1 + 0xe2c) == '\0') || (*(char *)(param_1 + 0xe2c) == '\x02')) {
            FUN_800d5c24(param_1,1);
            *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xf7ffffff;
          }
          else {
            FUN_800d5c24(param_1,0);
            *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) | 0x8000000;
          }
          FUN_800d3a7c(param_1);
        }
        else {
          FUN_800d3a7c(param_1);
        }
      }
    }
    else {
      *(int *)(param_1 + 0xd8c) = *(int *)(param_1 + 0xd8c) + -1;
      FUN_800d3a7c(param_1);
    }
  }
  else {
    if ((uVar4 != 0) && (uVar4 != 3)) {
      FUN_800d39e0(param_1);
      cVar1 = *(char *)(param_1 + 0xe2c);
      if (cVar1 == '\x01') {
        *(undefined4 *)(param_1 + 0xd8c) = *(undefined4 *)(param_1 + 0xd88);
      }
      else if (cVar1 == '\0') {
        if (*(uint *)(param_1 + 0xd8c) < *(uint *)(param_1 + 0xd88) >> 1) {
          *(undefined4 *)(param_1 + 0xd8c) = 0;
        }
        else {
          *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd88);
        }
      }
      else if (cVar1 == '\x02') {
        *(undefined4 *)(param_1 + 0xd8c) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xe24) = 1;
    FUN_800d3a7c(param_1);
  }
  return;
}
