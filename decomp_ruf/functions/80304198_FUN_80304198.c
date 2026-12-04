// ===== 80304198 FUN_80304198 =====

void FUN_80304198(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,
                 char param_6,uint *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined2 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 auStack_98 [2];
  int aiStack_90 [3];
  int aiStack_84 [5];
  uint uStack_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_50;
  int *local_4c;
  
  uVar27 = FUN_802559d8();
  iVar2 = (int)((ulonglong)uVar27 >> 0x20);
  piVar9 = (int *)uVar27;
  piVar11 = param_4;
  iVar8 = param_5;
  if (*(int *)(iVar2 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80301480(*(int *)(iVar2 + 0x10));
  }
  if (uVar3 == 0) goto LAB_80304bc0;
  if (*piVar9 != 0) {
    FUN_8030571c(piVar9);
  }
  iVar4 = FUN_803014ec(*(int *)(iVar2 + 0x10),param_3,&uStack_70);
  if (iVar4 == 0) goto LAB_80304bc0;
  local_4c = (int *)0x0;
  uVar26 = 0;
  uVar25 = 0;
  local_50 = 0;
  uVar3 = local_6c;
  uVar17 = local_68;
  uVar24 = local_64;
  if (param_7 != (uint *)0x0) {
    uVar5 = *param_7;
    if ((uVar5 & 1) != 0) {
      uVar26 = param_7[1];
      uVar25 = param_7[2];
    }
    if ((uVar5 & 4) != 0) {
      local_64 = param_7[4];
    }
    if ((uVar5 & 2) != 0) {
      local_6c = param_7[3];
    }
    if ((uVar5 & 8) != 0) {
      local_68 = param_7[5];
    }
    uVar3 = local_6c;
    uVar17 = local_68;
    uVar24 = local_64;
    if ((uVar5 & 0x10) != 0) {
      local_4c = (int *)param_7[6];
      local_50 = param_7[7];
    }
  }
  uVar5 = uVar24;
  if (param_6 != '\0') {
    uVar5 = uVar24 - 1;
  }
  piVar23 = (int *)0x0;
  if (param_4 != (int *)0x0) {
    piVar23 = (int *)FUN_802f7404(param_4,param_3);
  }
  uVar16 = uVar5 + (int)piVar23;
  uVar1 = (int)uVar16 >> 0x1f;
  if ((int)uVar16 < 0x80) {
    uVar14 = uVar16 & ~uVar1;
  }
  else {
    uVar14 = 0x7f;
  }
  piVar22 = (int *)0x0;
  if (param_5 != 0) {
    if (((int)uVar17 < 0) || (3 < (int)uVar17)) {
      piVar22 = (int *)0x0;
    }
    else {
      piVar22 = (int *)(param_5 + uVar17 * 0x10 + 8);
    }
    if (piVar22 == (int *)0x0) goto LAB_80304bc0;
  }
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  piVar13 = (int *)(*(int *)(iVar2 + 0x3c) + uVar3 * 0x5c);
  iVar4 = FUN_803061f0(piVar13,uVar14);
  if (iVar4 == 0) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  if ((piVar22 != (int *)0x0) && (iVar4 = FUN_802f93fc(piVar22,uVar14), iVar4 == 0)) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  piVar20 = (int *)0x0;
  piVar19 = (int *)0x0;
  iVar4 = FUN_803014e4(*(int *)(iVar2 + 0x10),param_3);
  uVar10 = (undefined1)uVar5;
  if (iVar4 == 2) {
    if ((int)uVar16 < 0x80) {
      uVar16 = uVar16 & ~uVar1;
    }
    else {
      uVar16 = 0x7f;
    }
    piVar18 = (int *)(iVar2 + 0x78);
    FUN_8022d56c(piVar18);
    piVar21 = (int *)0x0;
    while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
      puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x68));
      uVar12 = (undefined2)iVar8;
      if (puVar7 == (undefined4 *)0x0) {
        if (*(int *)(iVar2 + 0x6c) == 0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(*(int *)(iVar2 + 0x70) + -0xe0);
        }
        if (piVar15 == (int *)0x0) {
          FUN_8022d648(piVar18);
          piVar21 = (int *)0x0;
          goto LAB_803046d0;
        }
        uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) {
          FUN_8022d648(piVar18);
          piVar21 = (int *)0x0;
          goto LAB_803046d0;
        }
        FUN_8022d648((int *)(iVar2 + 0x78));
        FUN_802f5fd8(piVar15,0);
        FUN_8022d56c((int *)(iVar2 + 0x78));
      }
      else {
        piVar11 = piVar23;
        piVar21 = FUN_8030a3cc(puVar7,iVar2 + 0x68,uVar10,piVar23);
      }
    }
    for (local_a0 = *(undefined4 **)(iVar2 + 0x70); local_a0 != (undefined4 *)(iVar2 + 0x70);
        local_a0 = (undefined4 *)*local_a0) {
      uVar3 = (uint)*(byte *)(local_a0 + -0x15) + local_a0[-0x26];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      if ((int)uVar16 < (int)uVar3) break;
    }
    FUN_802deba4((int *)(iVar2 + 0x6c),(int *)&local_a0,piVar21 + 0x38);
    FUN_8022d648(piVar18);
LAB_803046d0:
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x0;
    }
    else {
      FUN_802f7458(piVar21,param_3);
      if (param_4 != (int *)0x0) {
        FUN_802f7338((int)piVar21,param_4);
      }
    }
    if (piVar21 == (int *)0x0) {
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
    piVar18 = piVar21;
  }
  else {
    piVar18 = (int *)0x0;
    if (iVar4 < 2) {
      if (iVar4 < 1) {
LAB_803048c8:
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      if ((int)uVar16 < 0x80) {
        uVar16 = uVar16 & ~uVar1;
      }
      else {
        uVar16 = 0x7f;
      }
      piVar20 = (int *)(iVar2 + 0x50);
      FUN_8022d56c(piVar20);
      piVar21 = (int *)0x0;
      while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
        puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x40));
        uVar12 = (undefined2)iVar8;
        if (puVar7 == (undefined4 *)0x0) {
          if (*(int *)(iVar2 + 0x44) == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)(*(int *)(iVar2 + 0x48) + -0xe0);
          }
          if (piVar15 == (int *)0x0) {
            FUN_8022d648(piVar20);
            piVar21 = (int *)0x0;
            goto LAB_8030452c;
          }
          uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
          if ((int)uVar3 < 0x80) {
            uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          }
          else {
            uVar3 = 0x7f;
          }
          if ((int)uVar16 < (int)uVar3) {
            FUN_8022d648(piVar20);
            piVar21 = (int *)0x0;
            goto LAB_8030452c;
          }
          FUN_8022d648((int *)(iVar2 + 0x50));
          FUN_802f5fd8(piVar15,0);
          FUN_8022d56c((int *)(iVar2 + 0x50));
        }
        else {
          piVar11 = piVar23;
          piVar21 = FUN_802fe644(puVar7,iVar2 + 0x40,uVar10,piVar23);
        }
      }
      for (local_9c = *(undefined4 **)(iVar2 + 0x48); local_9c != (undefined4 *)(iVar2 + 0x48);
          local_9c = (undefined4 *)*local_9c) {
        uVar3 = (uint)*(byte *)(local_9c + -0x15) + local_9c[-0x26];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) break;
      }
      FUN_802deba4((int *)(iVar2 + 0x44),(int *)&local_9c,piVar21 + 0x38);
      FUN_8022d648(piVar20);
LAB_8030452c:
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        FUN_802f7458(piVar21,param_3);
        if (param_4 != (int *)0x0) {
          FUN_802f7338((int)piVar21,param_4);
        }
      }
      if (piVar21 == (int *)0x0) {
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      piVar20 = piVar21;
    }
    else {
      if (3 < iVar4) goto LAB_803048c8;
      if ((int)uVar16 < 0x80) {
        uVar16 = uVar16 & ~uVar1;
      }
      else {
        uVar16 = 0x7f;
      }
      piVar19 = (int *)(iVar2 + 0xa0);
      FUN_8022d56c(piVar19);
      piVar21 = (int *)0x0;
      while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
        puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x90));
        uVar12 = (undefined2)iVar8;
        if (puVar7 == (undefined4 *)0x0) {
          if (*(int *)(iVar2 + 0x94) == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)(*(int *)(iVar2 + 0x98) + -0xe0);
          }
          if (piVar15 == (int *)0x0) {
            FUN_8022d648(piVar19);
            piVar21 = (int *)0x0;
            goto LAB_80304874;
          }
          uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
          if ((int)uVar3 < 0x80) {
            uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          }
          else {
            uVar3 = 0x7f;
          }
          if ((int)uVar16 < (int)uVar3) {
            FUN_8022d648(piVar19);
            piVar21 = (int *)0x0;
            goto LAB_80304874;
          }
          FUN_8022d648((int *)(iVar2 + 0xa0));
          FUN_802f5fd8(piVar15,0);
          FUN_8022d56c((int *)(iVar2 + 0xa0));
        }
        else {
          piVar11 = piVar23;
          piVar21 = FUN_8030ecec(puVar7,iVar2 + 0x90,uVar10,piVar23);
        }
      }
      for (local_a4 = *(undefined4 **)(iVar2 + 0x98); local_a4 != (undefined4 *)(iVar2 + 0x98);
          local_a4 = (undefined4 *)*local_a4) {
        uVar3 = (uint)*(byte *)(local_a4 + -0x15) + local_a4[-0x26];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) break;
      }
      FUN_802deba4((int *)(iVar2 + 0x94),(int *)&local_a4,piVar21 + 0x38);
      FUN_8022d648(piVar19);
LAB_80304874:
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        FUN_802f7458(piVar21,param_3);
        if (param_4 != (int *)0x0) {
          FUN_802f7338((int)piVar21,param_4);
        }
      }
      if (piVar21 == (int *)0x0) {
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      piVar19 = piVar21;
    }
  }
  iVar8 = FUN_80305ef8(piVar13,(int)piVar21);
  if (iVar8 == 0) {
    (**(code **)(*piVar21 + 0x10))(piVar21);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  iVar8 = FUN_803014e4(*(int *)(iVar2 + 0x10),param_3);
  if (iVar8 == 2) {
    iVar8 = FUN_803014fc(*(int *)(iVar2 + 0x10),param_3,auStack_98,piVar11,uVar12);
    if (iVar8 == 0) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
    iVar8 = FUN_80304f48(iVar2,piVar18,&uStack_70,(int)auStack_98,uVar26,uVar25);
    if (iVar8 != 0) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
LAB_80304b34:
    if ((piVar22 == (int *)0x0) || (iVar8 = FUN_802f9214(piVar22,(int)piVar21), iVar8 != 0)) {
      if (param_5 != 0) {
        FUN_802f70c4((int)piVar21,param_5);
      }
      if (param_6 != '\0') {
        FUN_802f710c(piVar21,(char)uVar24);
      }
      FUN_803056d0(piVar9,(int)piVar21);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
    }
    else {
      (**(code **)(*piVar21 + 0x10))(piVar21);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
    }
  }
  else {
    if (iVar8 < 2) {
      if (0 < iVar8) {
        FUN_80306334((int)piVar13,(int)piVar20);
        iVar8 = FUN_803014f4(*(int *)(iVar2 + 0x10),param_3,aiStack_84,piVar11,uVar12);
        if (iVar8 == 0) {
          (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar6 = FUN_80306860();
          FUN_8022d648((int *)(puVar6 + 0x354));
          goto LAB_80304bc0;
        }
        iVar8 = FUN_80304bd8(iVar2,piVar20,&uStack_70,aiStack_84,uVar26,uVar25,local_4c,local_50);
        if (iVar8 != 0) {
          (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar6 = FUN_80306860();
          FUN_8022d648((int *)(puVar6 + 0x354));
          goto LAB_80304bc0;
        }
        goto LAB_80304b34;
      }
    }
    else if (iVar8 < 4) {
      iVar8 = FUN_80301504(*(int *)(iVar2 + 0x10),param_3,aiStack_90,piVar11,uVar12);
      if (iVar8 == 0) {
        (**(code **)(*piVar19 + 0x10))(piVar19);
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      iVar8 = FUN_80305100(iVar2,piVar19,&uStack_70,aiStack_90,uVar26,uVar25);
      if (iVar8 != 0) {
        (**(code **)(*piVar19 + 0x10))(piVar19);
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      goto LAB_80304b34;
    }
    (**(code **)(*piVar21 + 0x10))(piVar21);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
LAB_80304bc0:
  FUN_80255a24();
  return;
}
