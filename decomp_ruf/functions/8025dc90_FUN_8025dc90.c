// ===== 8025dc90 FUN_8025dc90 =====

int FUN_8025dc90(undefined *param_1,undefined4 param_2,ushort *param_3,char *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  double *pdVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  ushort *unaff_r25;
  uint unaff_r26;
  uint unaff_r27;
  uint unaff_r28;
  int iVar12;
  double dVar13;
  byte local_4c8 [2];
  undefined2 local_4c6;
  short local_4c4 [2];
  uint local_4c0;
  uint local_4bc;
  int local_4b8;
  uint local_4b4;
  uint local_4b0;
  uint local_4ac;
  int local_4a8;
  uint local_4a4;
  uint local_4a0;
  uint local_49c;
  int local_498;
  uint local_494;
  uint local_490;
  uint local_48c;
  int local_488;
  uint local_484;
  uint local_480;
  uint local_47c;
  int local_478;
  uint local_474;
  uint local_470;
  uint local_46c;
  int local_468;
  uint local_464;
  undefined4 local_460;
  uint local_45c;
  int local_458;
  uint local_454;
  ushort local_450 [511];
  undefined1 auStack_52 [14];
  
  iVar12 = 0;
  local_4c4[0] = 0x20;
switchD_8025e384_caseD_1:
  do {
    if (*param_3 == 0) {
      return iVar12;
    }
    puVar2 = FUN_8025e8c0((int)param_3,0x25);
    if (puVar2 == (ushort *)0x0) {
      iVar3 = FUN_8025e7a4((int)param_3);
      if (iVar3 == 0) {
        return iVar12 + iVar3;
      }
      iVar4 = (*(code *)param_1)(param_2,param_3,iVar3);
      if (iVar4 == 0) {
        return -1;
      }
      return iVar12 + iVar3;
    }
    iVar3 = ((int)puVar2 - (int)param_3) / 2;
    iVar12 = iVar12 + iVar3;
    if ((iVar3 != 0) && (iVar3 = (*(code *)param_1)(param_2,param_3), iVar3 == 0)) {
      return -1;
    }
    param_3 = FUN_8025c560((int)puVar2,param_4,&local_460);
    uVar9 = local_45c & 0xffff;
    if (uVar9 == 0x68) goto LAB_8025e438;
    if (uVar9 < 0x68) {
      if (uVar9 == 0x58) goto LAB_8025dfa8;
      if (uVar9 < 0x58) {
        if (uVar9 == 0x41) {
LAB_8025e180:
          if (local_45c._0_1_ == '\t') {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          else {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          local_4c0 = local_460;
          local_4bc = local_45c;
          local_4b8 = local_458;
          local_4b4 = local_454;
          unaff_r25 = FUN_8025d000(dVar13,(int)(auStack_52 + 2),(int)&local_4c0);
          if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
          uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
        }
        else if (uVar9 < 0x41) {
          if (uVar9 != 0x25) goto LAB_8025e438;
          local_450[0] = 0x25;
          unaff_r25 = local_450;
          uVar9 = 1;
        }
        else {
          if ((0x47 < uVar9) || (uVar9 < 0x45)) goto LAB_8025e438;
LAB_8025e104:
          if (local_45c._0_1_ == '\t') {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          else {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          local_4b0 = local_460;
          local_4ac = local_45c;
          local_4a8 = local_458;
          local_4a4 = local_454;
          unaff_r25 = FUN_8025d4f0(dVar13,(int)(auStack_52 + 2),(int)&local_4b0);
          if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
          uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
        }
      }
      else {
        if (uVar9 != 99) {
          if (0x62 < uVar9) {
            if (uVar9 < 0x65) goto LAB_8025de4c;
            goto LAB_8025e104;
          }
          if (uVar9 != 0x61) goto LAB_8025e438;
          goto LAB_8025e180;
        }
        unaff_r25 = local_450;
        if (local_45c._0_1_ == '\x05') {
          piVar8 = FUN_802550f0(param_4,1);
          local_450[0] = (ushort)*piVar8;
          uVar9 = 1;
        }
        else {
          piVar8 = FUN_802550f0(param_4,1);
          local_4c8[0] = (byte)*piVar8;
          uVar9 = thunk_FUN_80258fd4(unaff_r25,local_4c8,1);
        }
      }
      goto LAB_8025e47c;
    }
    if (uVar9 == 0x74) goto LAB_8025e438;
    if (0x73 < uVar9) {
      if ((uVar9 != 0x78) && ((0x77 < uVar9 || (0x75 < uVar9)))) goto LAB_8025e438;
LAB_8025dfa8:
      if (local_45c._0_1_ == '\x03') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\x04') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\x06') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\a') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\b') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      if (local_45c._0_1_ == '\x02') {
        unaff_r28 = unaff_r28 & 0xffff;
      }
      if ((local_45c._0_1_ == '\x04') || (local_45c._0_1_ == '\x06')) {
        local_490 = local_460;
        local_48c = local_45c;
        local_488 = local_458;
        local_484 = local_454;
        unaff_r25 = (ushort *)
                    FUN_8025cd54(unaff_r27,unaff_r26,(int)(auStack_52 + 2),(char *)&local_490);
      }
      else {
        local_4a0 = local_460;
        local_49c = local_45c;
        local_498 = local_458;
        local_494 = local_454;
        unaff_r25 = (ushort *)FUN_8025cb20(unaff_r28,(int)(auStack_52 + 2),(char *)&local_4a0);
      }
      if (unaff_r25 == (ushort *)0x0) {
LAB_8025e438:
        iVar3 = FUN_8025e7a4((int)puVar2);
        if ((iVar3 == 0) || (iVar4 = (*(code *)param_1)(param_2,puVar2,iVar3), iVar4 != 0)) {
          return iVar12 + iVar3;
        }
        return -1;
      }
      uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
LAB_8025e47c:
      uVar11 = uVar9;
      if (local_460._0_1_ != '\0') {
        local_4c4[0] = 0x20;
        if (local_460._0_1_ == '\x02') {
          local_4c4[0] = 0x30;
        }
        uVar1 = *unaff_r25;
        if ((((uVar1 == 0x2b) || (uVar1 == 0x2d)) || (uVar1 == 0x20)) && (local_4c4[0] == 0x30)) {
          iVar3 = (*(code *)param_1)(param_2,unaff_r25,1);
          if (iVar3 == 0) {
            return -1;
          }
          unaff_r25 = unaff_r25 + 1;
          uVar11 = uVar9 - 1;
        }
        for (; (int)uVar9 < local_458; uVar9 = uVar9 + 1) {
          iVar3 = (*(code *)param_1)(param_2,local_4c4,1);
          if (iVar3 == 0) {
            return -1;
          }
        }
      }
      if ((uVar11 != 0) && (iVar3 = (*(code *)param_1)(param_2,unaff_r25,uVar11), iVar3 == 0)) {
        return -1;
      }
      if (local_460._0_1_ == '\0') {
        for (; (int)uVar9 < local_458; uVar9 = uVar9 + 1) {
          local_4c6 = 0x20;
          iVar3 = (*(code *)param_1)(param_2,&local_4c6,1);
          if (iVar3 == 0) {
            return -1;
          }
        }
      }
      iVar12 = iVar12 + uVar9;
      goto switchD_8025e384_caseD_1;
    }
    if (uVar9 == 0x6f) goto LAB_8025dfa8;
    if (0x6e < uVar9) {
      if (uVar9 < 0x73) goto LAB_8025e438;
      if (local_45c._0_1_ == '\x05') {
        piVar8 = FUN_802550f0(param_4,1);
        uVar11 = local_454;
        unaff_r25 = (ushort *)*piVar8;
        if (unaff_r25 == (ushort *)0x0) {
          unaff_r25 = &DAT_8038f24c;
        }
        if ((char)local_460 == '\0') {
          if (local_460._2_1_ == '\0') {
            uVar9 = FUN_8025e7a4((int)unaff_r25);
          }
          else {
            puVar2 = FUN_8025c538(unaff_r25,0,local_454);
            uVar9 = uVar11;
            if (puVar2 != (ushort *)0x0) {
              uVar9 = ((int)puVar2 - (int)unaff_r25) / 2;
            }
          }
        }
        else {
          uVar1 = *unaff_r25;
          unaff_r25 = unaff_r25 + 1;
          uVar9 = uVar1 & 0xff;
          if ((local_460._2_1_ != '\0') && ((int)local_454 < (int)uVar9)) {
            uVar9 = uVar11;
          }
        }
      }
      else {
        piVar8 = FUN_802550f0(param_4,1);
        uVar9 = local_454;
        pcVar10 = (char *)*piVar8;
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_8033d768;
        }
        if ((char)local_460 == '\0') {
          if (local_460._2_1_ == '\0') {
            uVar11 = FUN_802550d4((int)pcVar10);
          }
          else {
            pcVar7 = FUN_80259280((int)pcVar10,'\0',local_454);
            uVar11 = uVar9;
            if (pcVar7 != (char *)0x0) {
              uVar11 = (int)pcVar7 - (int)pcVar10;
            }
          }
        }
        else {
          uVar11 = *unaff_r25 & 0xff;
          if ((local_460._2_1_ != '\0') && ((int)local_454 < (int)uVar11)) {
            uVar11 = uVar9;
          }
        }
        uVar9 = FUN_8025903c(local_450,pcVar10,uVar11);
        if ((int)uVar9 < 0) goto LAB_8025e438;
        unaff_r25 = local_450;
      }
      goto LAB_8025e47c;
    }
    if (uVar9 < 0x6e) {
      if (0x69 < uVar9) goto LAB_8025e438;
LAB_8025de4c:
      if (local_45c._0_1_ == '\x03') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\x04') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\x06') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\a') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\b') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      if (local_45c._0_1_ == '\x02') {
        unaff_r28 = (uint)(short)unaff_r28;
      }
      if ((local_45c._0_1_ == '\x04') || (local_45c._0_1_ == '\x06')) {
        local_470 = local_460;
        local_46c = local_45c;
        local_468 = local_458;
        local_464 = local_454;
        unaff_r25 = (ushort *)
                    FUN_8025cd54(unaff_r27,unaff_r26,(int)(auStack_52 + 2),(char *)&local_470);
      }
      else {
        local_480 = local_460;
        local_47c = local_45c;
        local_478 = local_458;
        local_474 = local_454;
        unaff_r25 = (ushort *)FUN_8025cb20(unaff_r28,(int)(auStack_52 + 2),(char *)&local_480);
      }
      if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
      uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
      goto LAB_8025e47c;
    }
    piVar8 = FUN_802550f0(param_4,1);
    unaff_r25 = (ushort *)*piVar8;
    if (local_45c >> 0x18 < 9) {
      switch(local_45c >> 0x18) {
      case 0:
        *(int *)unaff_r25 = iVar12;
        break;
      case 2:
        *unaff_r25 = (ushort)iVar12;
        break;
      case 3:
        *(int *)unaff_r25 = iVar12;
        break;
      case 4:
        *(int *)(unaff_r25 + 2) = iVar12;
        *(int *)unaff_r25 = iVar12 >> 0x1f;
        break;
      case 6:
        *(int *)(unaff_r25 + 2) = iVar12;
        *(int *)unaff_r25 = iVar12 >> 0x1f;
        break;
      case 7:
        *(int *)unaff_r25 = iVar12;
        break;
      case 8:
        *(int *)unaff_r25 = iVar12;
      }
    }
  } while( true );
}
