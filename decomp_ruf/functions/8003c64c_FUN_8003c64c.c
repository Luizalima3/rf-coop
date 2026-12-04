// ===== 8003c64c FUN_8003c64c =====

void FUN_8003c64c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  uint uStack_38;
  uint local_34;
  int local_30 [12];
  
  dVar9 = (double)FUN_80255a04();
  if ((DAT_803be2ac & 1) != 0) {
    if ((DAT_803be2ac & 2) == 0) {
      iVar6 = FUN_80035df4();
      if ((iVar6 == 0) && (uVar8 = FUN_80035b50(), uVar8 == 1)) {
        uVar8 = 0;
        do {
          puVar5 = GetPlayerInputStruct(uVar8);
          iVar6 = ProbeControllerType(uVar8,&uStack_38);
          if ((iVar6 == 0) && (((puVar5[1] & 0x8000) != 0 || ((puVar5[5] & 0x800) != 0)))) {
            iVar6 = thunk_FUN_80047034();
            if (iVar6 != 0) {
              FUN_800410c0();
            }
            FUN_8004f3bc(1,5);
            FUN_80120d14(-0x7fb46180,0);
            FUN_8004f284(4);
            uVar8 = FUN_80042e74();
            if (uVar8 != 0) {
              FUN_80042e90();
            }
            uVar10 = FUN_80043ab4();
            uVar10 = FUN_802c2658(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8,(int)((ulonglong)uVar10 >> 0x20),(int)uVar10,param_11,
                                  param_12,param_13,param_14,param_15,param_16);
            FUN_8003c108(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc41de0)
            ;
            FUN_8003c2e4();
            DAT_803be2ac = DAT_803be2ac | 2;
            FUN_80042fd4(1);
            break;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 4);
      }
    }
    else {
      uVar8 = 0;
      iVar7 = 0;
      iVar6 = 0;
      do {
        iVar3 = ProbeControllerType(uVar8,&local_34);
        *(uint *)((int)&DAT_803be270 + iVar6) = local_34;
        FUN_80043c58(uVar8,local_30);
        if (iVar3 == -1) {
LAB_8003c77c:
          *(undefined4 *)((int)&DAT_803be264 + iVar6) = 0;
        }
        else {
          if (iVar3 < -1) {
            if (iVar3 < -3) goto LAB_8003c77c;
            if (iVar3 == -2) {
              iVar3 = local_30[0] + iVar7;
              uVar1 = *(undefined1 *)(iVar3 + 0x5c);
              uVar2 = *(undefined1 *)(iVar3 + 0x5d);
              FUN_8000443c(iVar3,0,0x84);
              *(undefined1 *)(local_30[0] + iVar7 + 0x5c) = uVar1;
              *(undefined1 *)(local_30[0] + iVar7 + 0x5d) = uVar2;
            }
          }
          else if (0 < iVar3) goto LAB_8003c77c;
          *(int *)((int)&DAT_803be264 + iVar6) = local_30[0];
          iVar3 = FUN_8003bd7c(*(uint *)(local_30[0] + 0x60),(float *)((int)&DAT_803be268 + iVar6));
          dVar9 = (double)*(float *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x6c);
          param_2 = (double)*(float *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x70);
          iVar4 = FUN_8003bcc4(dVar9,param_2,(float *)((int)&DAT_803be268 + iVar6));
          if ((iVar3 == 0 && iVar4 == 0) &&
             ('\0' < *(char *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x5e))) {
            *(undefined4 *)((int)&DAT_803be268 + iVar6) =
                 *(undefined4 *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x20);
            *(undefined4 *)((int)&DAT_803be26c + iVar6) =
                 *(undefined4 *)(*(int *)((int)&DAT_803be264 + iVar6) + 0x24);
          }
        }
        uVar8 = uVar8 + 1;
        iVar6 = iVar6 + 0x10;
        iVar7 = iVar7 + 0x84;
      } while ((int)uVar8 < 4);
      iVar6 = FUN_802c2688(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (-1 < iVar6) {
        if (iVar6 == 0) {
          FUN_8004f468();
          FUN_8004f3bc(0,5);
          FUN_801e6900();
          FUN_80120d14(-0x7fb46180,(uint)DAT_8049e122);
          iVar6 = thunk_FUN_80047034();
          if (iVar6 != 0) {
            FUN_800410ec();
          }
        }
        FUN_8003c170(-0x7fc41de0);
        FUN_80043b34();
        FUN_8027b0ac(0,4,(undefined *)0x0);
        FUN_80042fd4(0);
        DAT_803be2ac = DAT_803be2ac & 0xfffffffd;
      }
    }
  }
  FUN_80255a50();
  return;
}
