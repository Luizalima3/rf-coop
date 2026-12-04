// ===== 80285158 FUN_80285158 =====

/* WARNING: Removing unreachable block (ram,0x802855fc) */
/* WARNING: Removing unreachable block (ram,0x802854b0) */

void FUN_80285158(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  uint uVar6;
  undefined4 in_r9;
  uint uVar7;
  undefined4 in_r10;
  uint uVar8;
  undefined1 uVar9;
  char cVar10;
  undefined8 uVar11;
  undefined1 local_20;
  char local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  if (DAT_8050f10c != 0x10) {
    if (DAT_8050f10c < 0x10) {
      if (DAT_8050f10c == 7) {
        if (DAT_8050f10e == '\0') {
          iVar2 = FUN_80287bc4();
          FUN_80289ba4();
          FUN_80289ba4();
          uVar3 = (uint)*(byte *)(iVar2 + 0x49);
          uVar6 = (uint)*(byte *)(iVar2 + 0x4a);
          uVar7 = (uint)*(byte *)(iVar2 + 0x4b);
          uVar8 = (uint)*(byte *)(iVar2 + 0x4c);
          uVar11 = FUN_80289ba4();
          DAT_8050f10e = '\x02';
          FUN_80296a7c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (undefined1 *)(iVar2 + 0x40),(undefined1 *)(iVar2 + 0x46),-0x7fd77048,uVar3,
                       uVar6,uVar7,uVar8);
          DAT_8050f10c = 8;
        }
        else {
          DAT_8050f10c = 7;
        }
        return;
      }
      if (DAT_8050f10c < 7) {
        if (DAT_8050f10c == 3) {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e5;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            FUN_8022c2b0();
            cVar10 = DAT_8050f7e4;
            FUN_8022c2d8();
            if (cVar10 == '\x04') {
              FUN_80289ba4();
              FUN_8028ffa8();
              DAT_8050f10c = 0x1a;
              return;
            }
          }
          DAT_8050f10c = 3;
          return;
        }
        if (2 < DAT_8050f10c) {
          if (DAT_8050f10c == 5) {
            uVar9 = 0x11;
            uVar3 = FUN_80287bc4();
            if (uVar3 != 0) {
              FUN_80004338(0x8050fdc0,uVar3,0x60);
              uVar9 = 0x10;
            }
            DAT_8050f10c = uVar9;
            return;
          }
          if (4 < DAT_8050f10c) {
            return;
          }
          cVar10 = '\x01';
          if (DAT_80571b4a != '\0') {
            if ((DAT_80571b48 == '\0') &&
               (iVar2 = FUN_802592d8(-0x7faf0342,-0x7fc6e7ec,0x10), iVar2 == 0)) {
              cVar10 = '\x05';
            }
            if (DAT_80571b49 < DAT_8050f80b) {
              cVar10 = '\x01';
            }
          }
          if ((DAT_8050f7e9 == 0) && (cVar10 == '\x01')) {
            cVar10 = '\x18';
            FUN_8022c2b0();
            cVar1 = DAT_8050f7e5;
            FUN_8022c2d8();
            DAT_8050f84a = 100;
            if (cVar1 == '\x03') {
              DAT_8050f84a = 200;
            }
            FUN_8022c2b0();
            DAT_8050f7eb = 0;
            DAT_8050f7ea = 1;
            FUN_8022c2d8();
            FUN_8028fecc(0,1);
          }
          DAT_8050f10c = cVar10;
          return;
        }
        if (DAT_8050f10c == 1) {
          DAT_8050f10c = FUN_80284d7c();
          return;
        }
        if (DAT_8050f10c != 0) {
          local_20 = 1;
          local_1e = 1;
          local_1d = 0;
          if (DAT_8050f7e7 == '\0') {
            if (DAT_8050f7e9 == 0) {
              FUN_8022c2b0();
              cVar10 = DAT_8050f7e5;
              FUN_8022c2d8();
              local_1f = '\x05';
              if (cVar10 == '\x03') {
                local_1f = '\n';
              }
              local_1f = local_1f - DAT_8050f7e8;
            }
            else {
              FUN_8022c2b0();
              cVar10 = DAT_8050f7e5;
              FUN_8022c2d8();
              local_1f = '\x03';
              if (cVar10 == '\x03') {
                local_1f = '\b';
              }
            }
          }
          else {
            local_1f = '\x03';
          }
          DAT_80571b4a = 0;
          FUN_8000443c(-0x7faf0348,0,0x108);
          FUN_8028ff24((uint)&local_20,0,-0x7fd77598);
          DAT_8050f10c = 3;
          return;
        }
      }
      else {
        if (DAT_8050f10c == 0xd) {
          return;
        }
        if (0xc < DAT_8050f10c) {
          if (DAT_8050f10c < 0xf) {
            uVar5 = FUN_80284fe8();
            DAT_8050f10c = (char)uVar5;
            return;
          }
          uVar9 = 0xff;
          iVar2 = FUN_802592d8(-0x7faf0342,-0x7fc6e7ec,0x10);
          if (iVar2 == 0) {
            DAT_8050fe19 = 2;
            FUN_802925c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_8050fe00,0,0x12,in_r6,in_r7,in_r8,in_r9,in_r10);
            uVar9 = 6;
          }
          DAT_8050f10c = uVar9;
          return;
        }
        if (DAT_8050f10c == 10) {
          uVar9 = 10;
          if (DAT_8050f10e == '\0') {
            uVar9 = 0x14;
            FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          DAT_8050f10c = uVar9;
          return;
        }
        if ((DAT_8050f10c < 10) && (DAT_8050f10c < 9)) {
          DAT_8050f10c = 8;
          if (DAT_8050f10e == '\0') {
            DAT_8050f10c = 0x16;
          }
          return;
        }
      }
    }
    else {
      if (DAT_8050f10c == 0x18) {
        uVar9 = 0x18;
        FUN_8022c2b0();
        cVar10 = DAT_8050f7e5;
        FUN_8022c2d8();
        if (cVar10 == '\x04') {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e4;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            uVar9 = 0xe;
          }
        }
        if ((short)(DAT_8050f84a + -1) < 0) {
          uVar9 = 1;
        }
        DAT_8050f10c = uVar9;
        DAT_8050f84a = DAT_8050f84a + -1;
        return;
      }
      if (DAT_8050f10c < 0x18) {
        if (DAT_8050f10c == 0x14) {
          FUN_8022c2b0();
          cVar10 = DAT_8050f112;
          FUN_8022c2d8();
          if (cVar10 == '\n') {
            FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            DAT_8050f10c = 0xff;
          }
          else if (puVar4[0x59] == '\0') {
            uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
            FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            FUN_802880e4();
            DAT_8050f10c = 7;
            (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
          }
          else {
            DAT_8050f10c = 0xff;
          }
          return;
        }
        if (0x13 < DAT_8050f10c) {
          if (DAT_8050f10c == 0x16) {
            uVar5 = FUN_80284edc();
            DAT_8050f10c = (char)uVar5;
            return;
          }
          if (0x15 < DAT_8050f10c) {
            DAT_8050f7e6 = DAT_8050f7e6 + '\x01';
            FUN_8000443c(-0x7faf0240,0,0x60);
            DAT_8050f10c = 1;
            if (DAT_8050f7e9 == 0) {
              DAT_8050f10c = 0xe;
            }
            return;
          }
          uVar11 = FUN_80287e74();
          uVar11 = FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_8022c2b0();
          cVar10 = DAT_8050f112;
          FUN_8022c2d8();
          if (cVar10 == '\n') {
            FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            DAT_8050f10c = 0xff;
          }
          else if (puVar4[0x59] == '\0') {
            uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
            FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            FUN_802880e4();
            DAT_8050f10c = 7;
            (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
          }
          else {
            DAT_8050f10c = 0xff;
          }
          return;
        }
        if (DAT_8050f10c == 0x12) {
          if (DAT_8050fe1b == 3) {
            DAT_8050f10c = 0x17;
          }
          else if (DAT_8050fe1b < 3) {
            if (DAT_8050fe1b == 1) {
              DAT_8050f10c = 0x13;
            }
            else if (DAT_8050fe1b == 0) {
              DAT_8050f10c = 0x14;
            }
            else {
              DAT_8050f10c = 7;
            }
          }
          else if (DAT_8050fe1b == 5) {
            DAT_8050f10c = 0x15;
          }
          else {
            DAT_8050f10c = DAT_8050fe1b;
            if (DAT_8050fe1b < 5) {
              DAT_8050f10c = 7;
            }
          }
          return;
        }
        if (DAT_8050f10c < 0x12) {
          DAT_8050fe19 = 1;
          DAT_8050fe1b = (byte)(-(uint)DAT_8050f7e9 >> 0x1f);
          FUN_80004338(0x8050fe00,0x8050fcb8,6);
          FUN_80004338(0x8050fdc0,0x8050fcbe,0x40);
          FUN_8000443c(-0x7faf01fa,0,0x10);
          DAT_8050f10c = 0xf;
          return;
        }
        FUN_8022c2b0();
        cVar10 = DAT_8050f113;
        FUN_8022c2d8();
        if (cVar10 == '\x06') {
          FUN_80287a68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
        puVar4 = FUN_80287c9c();
        if (puVar4 == (undefined *)0x0) {
          DAT_8050f10c = 0xff;
        }
        else if (puVar4[0x59] == '\0') {
          uVar11 = FUN_80004338((uint)puVar4,0x8050fdc0,0x60);
          FUN_80287938(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_80287d5c();
          DAT_8050f10c = 0x17;
          (&DAT_8050fe20)[(byte)puVar4[0x56]] = puVar4 + 0x40;
        }
        else {
          DAT_8050f10c = 0xff;
        }
        return;
      }
      if (DAT_8050f10c == 0x1d) {
        if (DAT_8050f7e8 == '\0') {
          DAT_8050f10c = 0xe;
        }
        else {
          FUN_8022c2b0();
          cVar10 = DAT_8050f7e5;
          FUN_8022c2d8();
          if (cVar10 == '\x04') {
            FUN_8022c2b0();
            cVar10 = DAT_8050f7e4;
            FUN_8022c2d8();
            if (cVar10 == '\x04') {
              DAT_8050f10c = 0xe;
              return;
            }
          }
          DAT_8050f10c = 0x1d;
          DAT_8050f848 = DAT_8050f848 + -1;
          if (DAT_8050f848 < 0) {
            DAT_8050f10c = 2;
          }
        }
        return;
      }
      if (DAT_8050f10c < 0x1d) {
        if (DAT_8050f10c == 0x1a) {
          return;
        }
        if (DAT_8050f10c < 0x1a) {
          FUN_8022c2b0();
          DAT_8050f10c = 0xd;
          FUN_8022c2d8();
          FUN_80274aa4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_80284c14)
          ;
          return;
        }
      }
      else if (DAT_8050f10c == 0xff) {
        FUN_8000443c(-0x7faf0240,0,0x60);
        DAT_8050f10c = 1;
        if (DAT_8050f7e9 == 0) {
          DAT_8050f10c = 0xe;
        }
        return;
      }
    }
    FUN_80289ba4();
    return;
  }
  DAT_8050fe19 = 1;
  if (DAT_8050fe1b == 2) {
LAB_802854c8:
    if (DAT_8050f7e9 == 0) {
      uVar11 = FUN_802881fc();
      FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      DAT_8050f10c = 0x11;
      return;
    }
    DAT_8050fe1b = 4;
LAB_80285520:
    DAT_8050f10c = 0xf;
  }
  else {
    if (DAT_8050fe1b < 2) {
      if (DAT_8050fe1b == 0) goto LAB_802854c8;
    }
    else {
      if (5 < DAT_8050fe1b) goto LAB_80285520;
      if (3 < DAT_8050fe1b) goto LAB_802854c8;
    }
    uVar11 = FUN_80287e74();
    FUN_80287a68(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8050f10c = 0x11;
  }
  return;
}
