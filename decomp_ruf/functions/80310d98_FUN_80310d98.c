// ===== 80310d98 FUN_80310d98 =====

void FUN_80310d98(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined4 auStack_1048 [3];
  undefined4 local_103c;
  undefined4 local_102c;
  undefined4 local_101c;
  int local_1018 [1030];
  
  uVar7 = FUN_80255a08();
  iVar2 = (int)(uVar7 >> 0x20);
  if ((uVar7 & 1) == 0) {
    if ((*(uint *)(iVar2 + 0x50) & 1) == 0) {
      if ((uVar7 & 2) == 0) {
        iVar6 = 0;
        while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
          if ((*(int *)(iVar6 + 0xc) - 1U < 2) && (*(int *)(iVar6 + 0xb4) == 1)) {
            *(undefined4 *)(iVar6 + 0xb4) = 0;
          }
          iVar5 = 0;
          *(undefined4 *)(iVar6 + 0x114) = *(undefined4 *)(iVar6 + 0x108);
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x10c);
          *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(iVar6 + 0x110);
          while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
            FUN_8031f084(iVar5,0);
          }
        }
      }
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x10000;
      while ((*(uint *)(iVar2 + 0x50) & 0x10000) != 0) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffeffff;
        while( true ) {
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x18))();
          }
          iVar6 = 0;
          while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
            if ((*(int *)(iVar6 + 0xc) - 1U < 2) &&
               (((*(uint *)(iVar6 + 0x24) & 0x10000) != 0 ||
                ((*(uint *)(iVar6 + 0x24) & 0x8000) != 0)))) {
              (**(code **)(*(int *)(iVar6 + 0x1c) + 0x24))(iVar6);
            }
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            iVar6 = local_1018[uVar4 & 0xffff];
            if (*(int *)(iVar6 + 0xb4) == 0) {
              *(int *)(iVar6 + 0xe4) = *(int *)(iVar6 + 0xe4) + 1;
            }
            (**(code **)(*(int *)(iVar6 + 0x1c) + 0x1c))(iVar6);
            if (*(int *)(iVar6 + 0xb4) == 0) {
              *(int *)(iVar6 + 0xe4) = *(int *)(iVar6 + 0xe4) + -1;
            }
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x20))();
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x1c))();
          }
          piVar1 = (int *)(*(int *)(iVar2 + 0x20) + 0x10);
          if (*piVar1 == 0) break;
          FUN_803218f4(piVar1);
        }
        if ((*(uint *)(iVar2 + 0x50) & 0x10000) != 0) {
          iVar6 = 0;
          while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
            if (((*(int *)(iVar6 + 0xc) == 1) && (*(short *)(iVar6 + 0xe8) != 0)) &&
               (*(short *)(iVar6 + 0xe8) = *(short *)(iVar6 + 0xe8) + -1,
               *(int *)(iVar6 + 0xb4) == 1)) {
              *(undefined4 *)(iVar6 + 0xb4) = 0;
            }
            iVar5 = 0;
            while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
              FUN_8031f084(iVar5,1);
            }
          }
        }
      }
      iVar6 = 0;
      while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
        if ((*(int *)(iVar6 + 0xc) - 1U < 2) && (*(int *)(iVar6 + 0xb4) == 3)) {
          *(undefined4 *)(iVar6 + 0xb4) = 1;
        }
        iVar5 = 0;
        while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
          FUN_8031f0f0(iVar5);
        }
        FUN_80313b9c(iVar6,auStack_1048);
        *(undefined4 *)(iVar6 + 0x108) = local_103c;
        *(undefined4 *)(iVar6 + 0x10c) = local_102c;
        *(undefined4 *)(iVar6 + 0x110) = local_101c;
      }
    }
  }
  else {
    iVar6 = 0;
    while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
      if ((*(int *)(iVar6 + 0xc) - 1U < 2) &&
         (((*(uint *)(iVar6 + 0x24) & 0x10000) != 0 || ((*(uint *)(iVar6 + 0x24) & 0x8000) != 0))))
      {
        (**(code **)(*(int *)(iVar6 + 0x1c) + 0x24))(iVar6);
      }
    }
  }
  FUN_80255a54();
  return;
}
