// ===== 8025ae20 FUN_8025ae20 =====

/* WARNING: Type propagation algorithm not settling */

char * FUN_8025ae20(undefined *param_1,undefined4 param_2,char *param_3,char *param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  short *psVar9;
  uint unaff_r20;
  uint unaff_r21;
  uint unaff_r22;
  char *pcVar10;
  uint *puVar11;
  char *pcVar12;
  double dVar13;
  undefined1 local_2b8;
  char local_2b7 [7];
  uint local_2b0;
  uint local_2ac;
  int local_2a8;
  char *local_2a4;
  uint local_2a0;
  uint local_29c;
  int local_298;
  char *local_294;
  uint local_290;
  uint local_28c;
  int local_288;
  char *local_284;
  uint local_280;
  uint local_27c;
  int local_278;
  char *local_274;
  uint local_270;
  uint local_26c;
  int local_268;
  char *local_264;
  uint local_260;
  uint local_25c;
  int local_258;
  char *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  int local_248;
  char *local_244;
  uint local_240 [127];
  char cStack_41;
  
  pcVar10 = (char *)0x0;
  local_2b7[0] = ' ';
switchD_8025b45c_caseD_1:
  do {
    if (*param_3 == '\0') {
      return pcVar10;
    }
    pcVar2 = FUN_8025c00c((int)param_3,'%');
    if (pcVar2 == (char *)0x0) {
      iVar3 = FUN_802550d4((int)param_3);
      if (iVar3 == 0) {
        return pcVar10 + iVar3;
      }
      iVar4 = (*(code *)param_1)(param_2,param_3,iVar3);
      if (iVar4 == 0) {
        return (char *)0xffffffff;
      }
      return pcVar10 + iVar3;
    }
    pcVar10 = pcVar10 + ((int)pcVar2 - (int)param_3);
    if (((int)pcVar2 - (int)param_3 != 0) &&
       (iVar3 = (*(code *)param_1)(param_2,param_3), iVar3 == 0)) {
      return (char *)0xffffffff;
    }
    param_3 = FUN_8025969c((int)pcVar2,param_4,&local_250);
    if (local_24c._1_1_ == 0x68) goto LAB_8025b4d8;
    if (local_24c._1_1_ < 0x68) {
      if (local_24c._1_1_ != 0x58) {
        if (local_24c._1_1_ < 0x58) {
          if (local_24c._1_1_ == 0x41) {
LAB_8025b2ec:
            if (local_24c._0_1_ == '\t') {
              pdVar5 = (double *)FUN_802550f0(param_4,3);
              dVar13 = *pdVar5;
            }
            else {
              pdVar5 = (double *)FUN_802550f0(param_4,3);
              dVar13 = *pdVar5;
            }
            local_2b0 = local_250;
            local_2ac = local_24c;
            local_2a8 = local_248;
            local_2a4 = local_244;
            puVar11 = FUN_8025a160(dVar13,(int)((int)local_240 + 0x200),(int)&local_2b0);
            if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
            pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
          }
          else {
            if (0x40 < local_24c._1_1_) {
              if ((0x47 < local_24c._1_1_) || (local_24c._1_1_ < 0x45)) goto LAB_8025b4d8;
              goto LAB_8025b27c;
            }
            if (local_24c._1_1_ != 0x25) goto LAB_8025b4d8;
            local_240[0]._0_1_ = 0x25;
            puVar11 = local_240;
            pcVar2 = (char *)0x1;
          }
        }
        else if (local_24c._1_1_ == 99) {
          puVar11 = local_240;
          piVar8 = FUN_802550f0(param_4,1);
          local_240[0]._0_1_ = (char)*piVar8;
          pcVar2 = (char *)0x1;
        }
        else {
          if (local_24c._1_1_ < 99) {
            if (local_24c._1_1_ != 0x61) goto LAB_8025b4d8;
            goto LAB_8025b2ec;
          }
          if (local_24c._1_1_ < 0x65) goto LAB_8025afc4;
LAB_8025b27c:
          if (local_24c._0_1_ == '\t') {
            pdVar5 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar5;
          }
          else {
            pdVar5 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar5;
          }
          local_2a0 = local_250;
          local_29c = local_24c;
          local_298 = local_248;
          local_294 = local_244;
          puVar11 = FUN_8025a650(dVar13,(int)((int)local_240 + 0x200),(int)&local_2a0);
          if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
          pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
        }
        goto LAB_8025b51c;
      }
      goto LAB_8025b120;
    }
    if (local_24c._1_1_ == 0x74) goto LAB_8025b4d8;
    if (0x73 < local_24c._1_1_) {
      if ((local_24c._1_1_ != 0x78) && ((0x77 < local_24c._1_1_ || (0x75 < local_24c._1_1_))))
      goto LAB_8025b4d8;
LAB_8025b120:
      if (local_24c._0_1_ == '\x03') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\x04') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\x06') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\a') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\b') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      if (local_24c._0_1_ == '\x02') {
        unaff_r22 = unaff_r22 & 0xffff;
      }
      if (local_24c._0_1_ == '\x01') {
        unaff_r22 = unaff_r22 & 0xff;
      }
      if ((local_24c._0_1_ == '\x04') || (local_24c._0_1_ == '\x06')) {
        local_280 = local_250;
        local_27c = local_24c;
        local_278 = local_248;
        local_274 = local_244;
        puVar11 = (uint *)FUN_80259ec0(unaff_r21,unaff_r20,(int)((int)local_240 + 0x200),
                                       (char *)&local_280);
      }
      else {
        local_290 = local_250;
        local_28c = local_24c;
        local_288 = local_248;
        local_284 = local_244;
        puVar11 = (uint *)FUN_80259c98(unaff_r22,(int)((int)local_240 + 0x200),(char *)&local_290);
      }
      if (puVar11 == (uint *)0x0) {
LAB_8025b4d8:
        iVar3 = FUN_802550d4((int)pcVar2);
        if ((iVar3 == 0) || (iVar4 = (*(code *)param_1)(param_2,pcVar2,iVar3), iVar4 != 0)) {
          return pcVar10 + iVar3;
        }
        return (char *)0xffffffff;
      }
      pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
LAB_8025b51c:
      pcVar12 = pcVar2;
      if (local_250._0_1_ != '\0') {
        local_2b7[0] = ' ';
        if (local_250._0_1_ == '\x02') {
          local_2b7[0] = '0';
        }
        bVar1 = *(byte *)puVar11;
        if ((((bVar1 == 0x2b) || (bVar1 == 0x2d)) || (bVar1 == 0x20)) && (local_2b7[0] == '0')) {
          iVar3 = (*(code *)param_1)(param_2,puVar11,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
          puVar11 = (uint *)((int)puVar11 + 1);
          pcVar12 = pcVar2 + -1;
        }
        for (; (int)pcVar2 < local_248; pcVar2 = pcVar2 + 1) {
          iVar3 = (*(code *)param_1)(param_2,local_2b7,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
        }
      }
      if ((pcVar12 != (char *)0x0) &&
         (iVar3 = (*(code *)param_1)(param_2,puVar11,pcVar12), iVar3 == 0)) {
        return (char *)0xffffffff;
      }
      if (local_250._0_1_ == '\0') {
        for (; (int)pcVar2 < local_248; pcVar2 = pcVar2 + 1) {
          local_2b8 = 0x20;
          iVar3 = (*(code *)param_1)(param_2,&local_2b8,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
        }
      }
      pcVar10 = pcVar10 + (int)pcVar2;
      goto switchD_8025b45c_caseD_1;
    }
    if (local_24c._1_1_ == 0x6f) goto LAB_8025b120;
    if (0x6e < local_24c._1_1_) {
      if (local_24c._1_1_ < 0x73) goto LAB_8025b4d8;
      if (local_24c._0_1_ == '\x05') {
        piVar8 = FUN_802550f0(param_4,1);
        psVar9 = (short *)*piVar8;
        if (psVar9 == (short *)0x0) {
          psVar9 = (short *)&DAT_80570bf0;
        }
        uVar6 = FUN_802590fc((int)local_240,psVar9,0x200);
        if ((int)uVar6 < 0) goto LAB_8025b4d8;
        puVar11 = local_240;
      }
      else {
        piVar8 = FUN_802550f0(param_4,1);
        puVar11 = (uint *)*piVar8;
      }
      pcVar12 = local_244;
      if (puVar11 == (uint *)0x0) {
        puVar11 = (uint *)&DAT_8033d162;
      }
      if ((char)local_250 == '\0') {
        if (local_250._2_1_ == '\0') {
          pcVar2 = (char *)FUN_802550d4((int)puVar11);
        }
        else {
          pcVar7 = FUN_80259280((int)puVar11,'\0',(int)local_244);
          pcVar2 = pcVar12;
          if (pcVar7 != (char *)0x0) {
            pcVar2 = pcVar7 + -(int)puVar11;
          }
        }
      }
      else {
        pcVar2 = (char *)(uint)*(byte *)puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        if ((local_250._2_1_ != '\0') && ((int)local_244 < (int)pcVar2)) {
          pcVar2 = pcVar12;
        }
      }
      goto LAB_8025b51c;
    }
    if (local_24c._1_1_ < 0x6e) {
      if (0x69 < local_24c._1_1_) goto LAB_8025b4d8;
LAB_8025afc4:
      if (local_24c._0_1_ == '\x03') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\x04') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\x06') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\a') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\b') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      if (local_24c._0_1_ == '\x02') {
        unaff_r22 = (uint)(short)unaff_r22;
      }
      if (local_24c._0_1_ == '\x01') {
        unaff_r22 = (uint)(char)unaff_r22;
      }
      if ((local_24c._0_1_ == '\x04') || (local_24c._0_1_ == '\x06')) {
        local_260 = local_250;
        local_25c = local_24c;
        local_258 = local_248;
        local_254 = local_244;
        puVar11 = (uint *)FUN_80259ec0(unaff_r21,unaff_r20,(int)((int)local_240 + 0x200),
                                       (char *)&local_260);
      }
      else {
        local_270 = local_250;
        local_26c = local_24c;
        local_268 = local_248;
        local_264 = local_244;
        puVar11 = (uint *)FUN_80259c98(unaff_r22,(int)((int)local_240 + 0x200),(char *)&local_270);
      }
      if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
      pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
      goto LAB_8025b51c;
    }
    piVar8 = FUN_802550f0(param_4,1);
    piVar8 = (int *)*piVar8;
    if (local_24c >> 0x18 < 9) {
      switch(local_24c >> 0x18) {
      case 0:
        *piVar8 = (int)pcVar10;
        break;
      case 2:
        *(short *)piVar8 = (short)pcVar10;
        break;
      case 3:
        *piVar8 = (int)pcVar10;
        break;
      case 4:
        piVar8[1] = (int)pcVar10;
        *piVar8 = (int)pcVar10 >> 0x1f;
        break;
      case 6:
        piVar8[1] = (int)pcVar10;
        *piVar8 = (int)pcVar10 >> 0x1f;
        break;
      case 7:
        *piVar8 = (int)pcVar10;
        break;
      case 8:
        *piVar8 = (int)pcVar10;
      }
    }
  } while( true );
}
