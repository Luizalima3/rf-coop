// ===== 80043290 ReadAllControllerChannels =====

/* WARNING: Removing unreachable block (ram,0x8004398c) */
/* WARNING: Removing unreachable block (ram,0x80043984) */
/* WARNING: Removing unreachable block (ram,0x800432a8) */
/* WARNING: Removing unreachable block (ram,0x800432a0) */
/* ETAPA 1/2 confirmadas. Le os 4 canais: r27=0..3 (addi 27,27,1 em 80043974); r28 = 0x803BF6E8 +
   chan*0x954. Por canal: KPADReadControllerSamples(chan, r28, 16) em 800432E4; quantidade de
   amostras em r28+0x840; 16 amostras KPADStatus de 0x84=132 bytes; struct de input do jogador em
   r28+0x844 (0x803BFF2C no canal 0). ProbeControllerType(chan,&local) em 80043540. Patch Gecko
   040432C8 3B600001 troca li r27,0 por li r27,1 => canais lidos 1,2,3,4 (canal 4 invalido). */

void ReadAllControllerChannels(void)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
  uint local_58 [16];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_802559f8();
  dVar15 = (double)FLOAT_8057209c;
  iVar10 = 0;
  puVar12 = &DAT_803bf6e8;
  uVar11 = 0;
  do {
    puVar9 = puVar12 + 0x211;
    uVar6 = KPADReadControllerSamples(uVar11,puVar12,0x10);
    puVar12[0x210] = uVar6;
    *puVar9 = *puVar12 & 0xffff;
    puVar12[0x212] = puVar12[1] & 0xffff;
    puVar12[0x213] = puVar12[2] & 0xffff;
    puVar12[0x250] = (uint)*(byte *)(puVar12 + 0x17);
    *(undefined1 *)((int)puVar12 + 0x945) = *(undefined1 *)((int)puVar12 + 0x5e);
    puVar12[0x252] = (int)*(char *)((int)puVar12 + 0x5d);
    *(short *)(puVar12 + 0x253) = (short)puVar12[0x210];
    iVar7 = FUN_8027a6a8(uVar11,(char *)(puVar12 + 0x251));
    if (iVar7 != 0) {
      *(undefined1 *)(puVar12 + 0x251) = 0xff;
    }
    if ((puVar12[0x252] == 0) && (puVar12[0x250] == 2)) {
      puVar12[0x215] = puVar12[0x18];
      puVar12[0x216] = puVar12[0x19];
      puVar12[0x217] = puVar12[0x1a];
    }
    else {
      puVar12[0x215] = 0;
      puVar12[0x216] = 0;
      puVar12[0x217] = 0;
    }
    if (DAT_803c1c7c == 0) {
      if ((int)puVar12[0x24d] < 1) {
        if (0 < (int)puVar12[0x24e]) {
          iVar7 = FUN_8003c9c8();
          uVar6 = puVar12[0x24e];
          puVar12[0x24e] = uVar6 - iVar7;
          if ((int)(uVar6 - iVar7) < 0) {
            puVar12[0x24e] = 0;
          }
        }
      }
      else {
        iVar7 = FUN_8003c9c8();
        uVar6 = puVar12[0x24d];
        puVar12[0x24d] = uVar6 - iVar7;
        if ((int)(uVar6 - iVar7) < 1) {
          puVar12[0x24d] = 0;
          FUN_8027a740(uVar11,0);
          puVar12[0x24e] = DAT_803c1c6c;
        }
      }
    }
    uVar6 = puVar12[0x214];
    if (puVar12[0x212] == 0) {
      uVar5 = puVar12[0x249];
      if (uVar5 == 1) {
        uVar6 = puVar12[0x24a];
        puVar12[0x24a] = uVar6 + 1;
        if ((int)(uVar6 + 1) < 3) {
          uVar6 = 0;
        }
        else {
          puVar12[0x24a] = 0;
          uVar6 = *puVar9;
        }
      }
      else if (((int)uVar5 < 1) && (-1 < (int)uVar5)) {
        if ((int)puVar12[0x24a] < 0x10) {
          uVar6 = 0;
          puVar12[0x24a] = puVar12[0x24a] + 1;
        }
        else {
          puVar12[0x24a] = 0;
          uVar6 = *puVar9;
          puVar12[0x249] = puVar12[0x249] + 1;
        }
      }
    }
    else {
      puVar12[0x249] = 0;
      puVar12[0x24a] = 0;
      uVar6 = puVar12[0x212];
    }
    puVar12[0x214] = uVar6;
    uVar6 = puVar12[0x218];
    if (puVar12[0x216] == 0) {
      uVar5 = puVar12[0x24b];
      if (uVar5 == 1) {
        iVar7 = FUN_8003c9c8();
        uVar6 = puVar12[0x24c];
        puVar12[0x24c] = uVar6 + iVar7;
        if ((int)(uVar6 + iVar7) < 3) {
          uVar6 = 0;
        }
        else {
          puVar12[0x24c] = 0;
          uVar6 = puVar12[0x215];
        }
      }
      else if (((int)uVar5 < 1) && (-1 < (int)uVar5)) {
        if ((int)puVar12[0x24c] < 0x14) {
          uVar6 = 0;
          iVar7 = FUN_8003c9c8();
          puVar12[0x24c] = puVar12[0x24c] + iVar7;
        }
        else {
          puVar12[0x24c] = 0;
          uVar6 = puVar12[0x215];
          puVar12[0x24b] = puVar12[0x24b] + 1;
        }
      }
    }
    else {
      puVar12[0x24b] = 0;
      puVar12[0x24c] = 0;
      uVar6 = puVar12[0x216];
    }
    puVar12[0x218] = uVar6;
    local_58[0] = 0;
    uVar6 = ProbeControllerType(uVar11,local_58);
    puVar12[0x252] = uVar6;
    fVar3 = FLOAT_8057209c;
    if (uVar6 == 0xffffffff) {
LAB_80043924:
      puVar12[0x219] = (uint)(float)dVar15;
      puVar12[0x21a] = (uint)(float)dVar15;
      puVar12[0x21b] = (uint)(float)dVar15;
      puVar12[0x21c] = (uint)(float)dVar15;
      puVar12[0x21d] = (uint)(float)dVar15;
      puVar12[0x21e] = (uint)(float)dVar15;
      puVar12[0x21f] = (uint)(float)dVar15;
      puVar12[0x220] = (uint)(float)dVar15;
      puVar12[0x221] = (uint)(float)dVar15;
      puVar12[0x222] = (uint)(float)dVar15;
      puVar12[0x223] = (uint)(float)dVar15;
      puVar12[0x224] = (uint)(float)dVar15;
      puVar12[0x225] = (uint)(float)dVar15;
      puVar12[0x226] = (uint)(float)dVar15;
      puVar12[0x227] = (uint)(float)dVar15;
      puVar12[0x228] = (uint)(float)dVar15;
      puVar12[0x229] = (uint)(float)dVar15;
      puVar12[0x22a] = (uint)(float)dVar15;
      puVar12[0x22b] = (uint)(float)dVar15;
      puVar12[0x22c] = (uint)(float)dVar15;
    }
    else if ((int)uVar6 < -1) {
      if (uVar6 == 0xfffffffc) goto LAB_80043924;
    }
    else if ((int)uVar6 < 1) {
      uVar6 = puVar12[0x250];
      if (uVar6 == 2) {
        puVar12[0x227] = puVar12[0x1b];
        puVar12[0x228] = puVar12[0x1c];
        puVar12[0x229] = puVar12[0x1d];
        puVar12[0x22a] = puVar12[0x1e];
        puVar12[0x22b] = puVar12[0x1f];
        puVar12[0x22c] = puVar12[0x20];
      }
      else if ((int)uVar6 < 2) {
        if (uVar6 != 0) {
          if ((int)uVar6 < 0) goto LAB_800436b0;
          puVar12[0x227] = puVar12[0x18];
          puVar12[0x228] = puVar12[0x19];
          puVar12[0x21f] = puVar12[0x1a];
          puVar12[0x220] = puVar12[0x1b];
          puVar12[0x221] = puVar12[0x1c];
          puVar8 = puVar12;
          for (iVar7 = 0; iVar7 < (int)puVar12[0x210]; iVar7 = iVar7 + 1) {
            fVar2 = (float)puVar8[0x1a];
            fVar4 = (float)puVar8[0x1c] * (float)puVar8[0x1c] +
                    fVar2 * fVar2 + (float)puVar8[0x1b] * (float)puVar8[0x1b];
            if (fVar3 < fVar4) {
              puVar12[0x222] = (uint)fVar2;
              puVar12[0x223] = puVar8[0x1b];
              puVar12[0x224] = puVar8[0x1c];
              fVar3 = fVar4;
            }
            puVar8 = puVar8 + 0x21;
          }
        }
        if (puVar12[0x250] == 0) {
          puVar12[0x227] = (uint)(float)dVar15;
          puVar12[0x228] = (uint)(float)dVar15;
          puVar12[0x21f] = (uint)(float)dVar15;
          puVar12[0x220] = (uint)(float)dVar15;
          puVar12[0x221] = (uint)(float)dVar15;
          puVar12[0x222] = (uint)(float)dVar15;
          puVar12[0x223] = (uint)(float)dVar15;
          puVar12[0x224] = (uint)(float)dVar15;
        }
        puVar12[0x219] = puVar12[3];
        puVar12[0x21a] = puVar12[4];
        puVar12[0x21b] = puVar12[5];
        puVar12[0x225] = puVar12[0x15];
        puVar12[0x226] = puVar12[0x16];
        puVar12[0x229] = (uint)(float)dVar15;
        puVar12[0x22a] = (uint)(float)dVar15;
        puVar12[0x22b] = (uint)(float)dVar15;
        puVar12[0x22c] = (uint)(float)dVar15;
      }
LAB_800436b0:
      if (puVar12[0x250] != 0xff) {
        dVar14 = (double)FLOAT_8057209c;
        puVar8 = puVar12 + (puVar12[0x210] - 1) * 0x21;
        uVar6 = 3;
        for (iVar7 = 0; iVar7 < (int)puVar12[0x210]; iVar7 = iVar7 + 1) {
          fVar3 = (float)puVar8[3];
          dVar13 = (double)((float)puVar8[5] * (float)puVar8[5] +
                           fVar3 * fVar3 + (float)puVar8[4] * (float)puVar8[4]);
          if (dVar14 < dVar13) {
            puVar12[0x21c] = (uint)fVar3;
            puVar12[0x21d] = puVar8[4];
            puVar12[0x21e] = puVar8[5];
            dVar14 = dVar13;
          }
          cVar1 = *(char *)((int)puVar8 + 0x5e);
          if (cVar1 == '\x02') {
            FUN_8004322c(puVar12 + 0x234,(int)puVar8);
            puVar12[0x23b] = puVar12[0x234];
            puVar12[0x23c] = puVar12[0x235];
            puVar12[0x23d] = puVar12[0x236];
            puVar12[0x23e] = puVar12[0x237];
            puVar12[0x23f] = puVar12[0x238];
            puVar12[0x240] = puVar12[0x239];
            puVar12[0x241] = puVar12[0x23a];
            puVar12[0x242] = puVar12[0x234];
            puVar12[0x243] = puVar12[0x235];
            puVar12[0x244] = puVar12[0x236];
            puVar12[0x245] = puVar12[0x237];
            puVar12[0x246] = puVar12[0x238];
            puVar12[0x247] = puVar12[0x239];
            puVar12[0x248] = puVar12[0x23a];
            puVar12[0x22d] = puVar12[0x234];
            puVar12[0x22e] = puVar12[0x235];
            puVar12[0x22f] = puVar12[0x236];
            puVar12[0x230] = puVar12[0x237];
            puVar12[0x231] = puVar12[0x238];
            puVar12[0x232] = puVar12[0x239];
            puVar12[0x233] = puVar12[0x23a];
            uVar5 = 0;
          }
          else if (cVar1 < '\x01') {
            uVar5 = uVar6;
            if (cVar1 != '\0') {
              FUN_8004322c(puVar12 + 0x242,(int)puVar8);
              uVar5 = 2;
              if (uVar6 < 2) {
                uVar5 = uVar6;
              }
            }
          }
          else {
            FUN_8004322c(puVar12 + 0x23b,(int)puVar8);
            puVar12[0x242] = puVar12[0x23b];
            puVar12[0x243] = puVar12[0x23c];
            puVar12[0x244] = puVar12[0x23d];
            puVar12[0x245] = puVar12[0x23e];
            puVar12[0x246] = puVar12[0x23f];
            puVar12[0x247] = puVar12[0x240];
            puVar12[0x248] = puVar12[0x241];
            uVar5 = 1;
            if (uVar6 == 0) {
              uVar5 = uVar6;
            }
          }
          puVar8 = puVar8 + -0x21;
          uVar6 = uVar5;
        }
        if (uVar6 < 2) {
          uVar5 = puVar9[uVar6 * 7 + 0x24];
          puVar12[0x22d] = puVar9[uVar6 * 7 + 0x23];
          puVar12[0x22e] = uVar5;
          uVar5 = puVar9[uVar6 * 7 + 0x26];
          puVar12[0x22f] = puVar9[uVar6 * 7 + 0x25];
          puVar12[0x230] = uVar5;
          uVar5 = puVar9[uVar6 * 7 + 0x28];
          puVar12[0x231] = puVar9[uVar6 * 7 + 0x27];
          puVar12[0x232] = uVar5;
          puVar12[0x233] = puVar9[uVar6 * 7 + 0x29];
        }
      }
      if (puVar12[0x254] == 0) {
        iVar7 = FUN_8027cb20(uVar11);
        if (iVar7 != 0) {
          FUN_802bb0fc(uVar11);
        }
      }
      else {
        iVar7 = FUN_8027cb20(uVar11);
        if (iVar7 == 0) {
          FUN_802bb118(uVar11);
        }
      }
      iVar10 = iVar10 + 1;
      if (DAT_803c1c70 < iVar10) {
        FUN_8027a0b0(uVar11);
      }
    }
    uVar11 = uVar11 + 1;
    puVar12 = puVar12 + 0x255;
    if (3 < uVar11) {
      FUN_80255a44();
      return;
    }
  } while( true );
}
