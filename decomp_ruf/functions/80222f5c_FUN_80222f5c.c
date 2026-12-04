// ===== 80222f5c FUN_80222f5c =====

/* WARNING: Removing unreachable block (ram,0x80222f90) */

void FUN_80222f5c(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  piVar5 = (int *)FUN_80255a00();
  fVar4 = FLOAT_80576a80;
  fVar3 = FLOAT_80576a7c;
  fVar2 = FLOAT_80576a70;
  bVar1 = *(byte *)(piVar5 + 0xdc);
  dVar6 = (double)FLOAT_80576a74;
  if (bVar1 == 1) {
    dVar7 = (double)FLOAT_80576a80;
    piVar5[0x21] = (int)FLOAT_80576a78;
    piVar5[0x22] = (int)fVar4;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar7);
  }
  else if (bVar1 == 0) {
    dVar7 = (double)FLOAT_80576a7c;
    piVar5[0x21] = (int)FLOAT_80576a78;
    piVar5[0x22] = (int)fVar3;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar7);
  }
  else if (bVar1 < 3) {
    dVar8 = (double)FLOAT_80576a7c;
    dVar9 = (double)FLOAT_80576a84;
    dVar7 = (double)FLOAT_80576a70;
    piVar5[0x21] = (int)FLOAT_80576a84;
    piVar5[0x22] = (int)fVar3;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar8);
    FUN_80224c0c(dVar7,dVar8,dVar9,in_f4,in_f5,in_f6,in_f7,in_f8);
    FUN_80224ad8((int)piVar5);
  }
  (**(code **)(*piVar5 + 0xc))(piVar5);
  piVar5[0x17] = 1;
  (**(code **)(*piVar5 + 0x1c))
            ((double)(float)piVar5[0x1e],(double)(float)piVar5[0x1f],(double)(float)piVar5[0x21],
             (double)(float)piVar5[0x22],piVar5);
  fVar2 = FLOAT_80576a88;
  piVar5[6] = -1;
  piVar5[0x18] = 1;
  *(undefined1 *)(piVar5 + 0x13) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x4d) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x4e) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar5 + 0x14) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x51) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x52) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x53) = 0xc0;
  *(undefined1 *)(piVar5 + 0x15) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x55) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x56) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x57) = 0xc0;
  *(undefined1 *)(piVar5 + 0x16) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x59) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x5a) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x5b) = 0xc0;
  piVar5[10] = 0;
  piVar5[0x45] = (int)fVar2;
  piVar5[0x46] = piVar5[0x22];
  piVar5[0x42] = (int)((float)piVar5[0x1e] + (float)piVar5[0x21]);
  piVar5[0x43] = piVar5[0x1f];
  (**(code **)(piVar5[0x24] + 0xc))(piVar5 + 0x24);
  piVar5[0x3b] = 1;
  (**(code **)(piVar5[0x24] + 0x1c))
            ((double)(float)piVar5[0x42],(double)(float)piVar5[0x43],(double)(float)piVar5[0x45],
             (double)(float)piVar5[0x46],piVar5 + 0x24);
  fVar2 = FLOAT_80576a8c;
  piVar5[0x2a] = -1;
  piVar5[0x3c] = 1;
  *(undefined1 *)(piVar5 + 0x37) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xdd) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xde) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xdf) = 0xc0;
  *(undefined1 *)(piVar5 + 0x38) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe1) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xe2) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xe3) = 0;
  *(undefined1 *)(piVar5 + 0x39) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe5) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xe6) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xe7) = 0xc0;
  *(undefined1 *)(piVar5 + 0x3a) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe9) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xea) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xeb) = 0;
  piVar5[0x2e] = 0;
  *(undefined1 *)((int)piVar5 + 0x371) = 0;
  *(undefined1 *)((int)piVar5 + 0x373) = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x4a] = 0;
  piVar5[0x4b] = 0;
  piVar5[0xde] = (int)fVar2;
  FUN_80255a4c();
  return;
}
