#include "funcs.h"

void F_10208af4(CPU *c) {
  NATIVE_HOOK(0x10208af4u) REGS; LOADALL;
L_10208af4:;
  /* 10208af4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208af7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10208afa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208afd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10208b00 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208b03 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10208b06 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10208b09 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10208b0a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10208b0b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10208b0c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208b0d(CPU *c) {
  NATIVE_HOOK(0x10208b0du) REGS; LOADALL;
L_10208b0d:;
  /* 10208b0d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208b0e mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10208b12 mov eax, dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10208b15 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10208b16 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10208b18 cmp eax, dword ptr [0x1020dc84] */ { const u32 m_ = (u32)(0x1020dc84u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b1e je 0x10208b83 */ if (ZF_) goto L_10208b83;
  /* 10208b20 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b22 je 0x10208b83 */ if (ZF_) goto L_10208b83;
  /* 10208b24 mov eax, dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10208b27 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b29 jne 0x10208b83 */ if (!ZF_) goto L_10208b83;
  /* 10208b2b mov eax, dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); eax = (u32)(M32(m_)); }
  /* 10208b2e cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b30 je 0x10208b4e */ if (ZF_) goto L_10208b4e;
  /* 10208b32 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b34 jne 0x10208b4e */ if (!ZF_) goto L_10208b4e;
  /* 10208b36 cmp eax, dword ptr [0x1020dde0] */ { const u32 m_ = (u32)(0x1020dde0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b3c je 0x10208b4e */ if (ZF_) goto L_10208b4e;
  /* 10208b3e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208b3f call 0x1020572e */ esp -= 4; M32(esp) = 0x10208b44u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208b3fu); RETCHK(0x10208b44u, 0x10208b3fu); LOADALL;
  /* 10208b44 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208b47 call 0x10209905 */ esp -= 4; M32(esp) = 0x10208b4cu; SAVEALL; F_10209905(c); ABI_CHECK(0x10209905u, 0x10208b47u); RETCHK(0x10208b4cu, 0x10208b47u); LOADALL;
  /* 10208b4c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208b4d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208b4e:;
  /* 10208b4e mov eax, dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); eax = (u32)(M32(m_)); }
  /* 10208b51 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b53 je 0x10208b71 */ if (ZF_) goto L_10208b71;
  /* 10208b55 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b57 jne 0x10208b71 */ if (!ZF_) goto L_10208b71;
  /* 10208b59 cmp eax, dword ptr [0x1020dde4] */ { const u32 m_ = (u32)(0x1020dde4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b5f je 0x10208b71 */ if (ZF_) goto L_10208b71;
  /* 10208b61 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208b62 call 0x1020572e */ esp -= 4; M32(esp) = 0x10208b67u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208b62u); RETCHK(0x10208b67u, 0x10208b62u); LOADALL;
  /* 10208b67 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208b6a call 0x102098a6 */ esp -= 4; M32(esp) = 0x10208b6fu; SAVEALL; F_102098a6(c); ABI_CHECK(0x102098a6u, 0x10208b6au); RETCHK(0x10208b6fu, 0x10208b6au); LOADALL;
  /* 10208b6f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208b70 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208b71:;
  /* 10208b71 push dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208b74 call 0x1020572e */ esp -= 4; M32(esp) = 0x10208b79u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208b74u); RETCHK(0x10208b79u, 0x10208b74u); LOADALL;
  /* 10208b79 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208b7c call 0x1020572e */ esp -= 4; M32(esp) = 0x10208b81u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208b7cu); RETCHK(0x10208b81u, 0x10208b7cu); LOADALL;
  /* 10208b81 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208b82 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208b83:;
  /* 10208b83 mov eax, dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); eax = (u32)(M32(m_)); }
  /* 10208b86 cmp eax, dword ptr [0x1020dddc] */ { const u32 m_ = (u32)(0x1020dddcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b8c je 0x10208bac */ if (ZF_) goto L_10208bac;
  /* 10208b8e cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b90 je 0x10208bac */ if (ZF_) goto L_10208bac;
  /* 10208b92 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208b94 jne 0x10208bac */ if (!ZF_) goto L_10208bac;
  /* 10208b96 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208b97 call 0x1020572e */ esp -= 4; M32(esp) = 0x10208b9cu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208b97u); RETCHK(0x10208b9cu, 0x10208b97u); LOADALL;
  /* 10208b9c mov eax, dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); eax = (u32)(M32(m_)); }
  /* 10208b9f sub eax, 0xfe */ { u32 a_ = eax, b_ = 0xfeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10208ba4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208ba5 call 0x1020572e */ esp -= 4; M32(esp) = 0x10208baau; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208ba5u); RETCHK(0x10208baau, 0x10208ba5u); LOADALL;
  /* 10208baa pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208bab pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208bac:;
  /* 10208bac mov eax, dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); eax = (u32)(M32(m_)); }
  /* 10208baf cmp eax, dword ptr [0x1020dc80] */ { const u32 m_ = (u32)(0x1020dc80u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208bb5 je 0x10208bd3 */ if (ZF_) goto L_10208bd3;
  /* 10208bb7 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208bb9 je 0x10208bd3 */ if (ZF_) goto L_10208bd3;
  /* 10208bbb cmp dword ptr [eax + 0xb4], edi */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208bc1 jne 0x10208bd3 */ if (!ZF_) goto L_10208bd3;
  /* 10208bc3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208bc4 call 0x10209716 */ esp -= 4; M32(esp) = 0x10208bc9u; SAVEALL; F_10209716(c); ABI_CHECK(0x10209716u, 0x10208bc4u); RETCHK(0x10208bc9u, 0x10208bc4u); LOADALL;
  /* 10208bc9 push dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208bcc call 0x1020572e */ esp -= 4; M32(esp) = 0x10208bd1u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208bccu); RETCHK(0x10208bd1u, 0x10208bccu); LOADALL;
  /* 10208bd1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208bd2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208bd3:;
  /* 10208bd3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208bd4 call 0x1020572e */ esp -= 4; M32(esp) = 0x10208bd9u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10208bd4u); RETCHK(0x10208bd9u, 0x10208bd4u); LOADALL;
  /* 10208bd9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208bda pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10208bdb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10208bdc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208bdd(CPU *c) {
  NATIVE_HOOK(0x10208bddu) REGS; LOADALL;
L_10208bdd:;
  /* 10208bdd push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208bde call 0x10206441 */ esp -= 4; M32(esp) = 0x10208be3u; SAVEALL; F_10206441(c); ABI_CHECK(0x10206441u, 0x10208bdeu); RETCHK(0x10208be3u, 0x10208bdeu); LOADALL;
  /* 10208be3 mov esi, eax */ { esi = (u32)(eax); }
  /* 10208be5 mov ecx, dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); ecx = (u32)(M32(m_)); }
  /* 10208be8 cmp ecx, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208bee je 0x10208c99 */ if (ZF_) goto L_10208c99;
  /* 10208bf4 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10208bf6 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208bf8 je 0x10208c29 */ if (ZF_) goto L_10208c29;
  /* 10208bfa mov eax, dword ptr [ecx + 0x2c] */ { const u32 m_ = (u32)(ecx + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10208bfd dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10208bff cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c01 je 0x10208c05 */ if (ZF_) goto L_10208c05;
  /* 10208c03 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10208c05:;
  /* 10208c05 mov eax, dword ptr [ecx + 0x34] */ { const u32 m_ = (u32)(ecx + 0x34u); eax = (u32)(M32(m_)); }
  /* 10208c08 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c0a je 0x10208c0e */ if (ZF_) goto L_10208c0e;
  /* 10208c0c dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10208c0e:;
  /* 10208c0e mov eax, dword ptr [ecx + 0x30] */ { const u32 m_ = (u32)(ecx + 0x30u); eax = (u32)(M32(m_)); }
  /* 10208c11 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c13 je 0x10208c17 */ if (ZF_) goto L_10208c17;
  /* 10208c15 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10208c17:;
  /* 10208c17 mov eax, dword ptr [ecx + 0x40] */ { const u32 m_ = (u32)(ecx + 0x40u); eax = (u32)(M32(m_)); }
  /* 10208c1a cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c1c je 0x10208c20 */ if (ZF_) goto L_10208c20;
  /* 10208c1e dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10208c20:;
  /* 10208c20 mov eax, dword ptr [ecx + 0x4c] */ { const u32 m_ = (u32)(ecx + 0x4cu); eax = (u32)(M32(m_)); }
  /* 10208c23 dec dword ptr [eax + 0xb4] */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10208c29:;
  /* 10208c29 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
  /* 10208c2e mov dword ptr [esi + 0x64], eax */ { const u32 m_ = (u32)(esi + 0x64u); M32(m_) = (u32)(eax); }
  /* 10208c31 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
  /* 10208c36 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c38 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
  /* 10208c3d cmp dword ptr [eax + 0x2c], edx */ { const u32 m_ = (u32)(eax + 0x2cu); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c40 je 0x10208c4c */ if (ZF_) goto L_10208c4c;
  /* 10208c42 mov eax, dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10208c45 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c47 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
L_10208c4c:;
  /* 10208c4c cmp dword ptr [eax + 0x34], edx */ { const u32 m_ = (u32)(eax + 0x34u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c4f je 0x10208c5b */ if (ZF_) goto L_10208c5b;
  /* 10208c51 mov eax, dword ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); eax = (u32)(M32(m_)); }
  /* 10208c54 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c56 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
L_10208c5b:;
  /* 10208c5b cmp dword ptr [eax + 0x30], edx */ { const u32 m_ = (u32)(eax + 0x30u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c5e je 0x10208c6a */ if (ZF_) goto L_10208c6a;
  /* 10208c60 mov eax, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); eax = (u32)(M32(m_)); }
  /* 10208c63 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c65 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
L_10208c6a:;
  /* 10208c6a cmp dword ptr [eax + 0x40], edx */ { const u32 m_ = (u32)(eax + 0x40u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c6d je 0x10208c79 */ if (ZF_) goto L_10208c79;
  /* 10208c6f mov eax, dword ptr [eax + 0x40] */ { const u32 m_ = (u32)(eax + 0x40u); eax = (u32)(M32(m_)); }
  /* 10208c72 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c74 mov eax, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); eax = (u32)(M32(m_)); }
L_10208c79:;
  /* 10208c79 mov eax, dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); eax = (u32)(M32(m_)); }
  /* 10208c7c inc dword ptr [eax + 0xb4] */ { const u32 m_ = (u32)(eax + 0xb4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208c82 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c84 je 0x10208c99 */ if (ZF_) goto L_10208c99;
  /* 10208c86 cmp dword ptr [ecx], edx */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c88 jne 0x10208c99 */ if (!ZF_) goto L_10208c99;
  /* 10208c8a cmp ecx, 0x1020d2e8 */ { u32 a_ = ecx, b_ = 0x1020d2e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208c90 je 0x10208c99 */ if (ZF_) goto L_10208c99;
  /* 10208c92 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10208c93 call 0x10208b0d */ esp -= 4; M32(esp) = 0x10208c98u; SAVEALL; F_10208b0d(c); ABI_CHECK(0x10208b0du, 0x10208c93u); RETCHK(0x10208c98u, 0x10208c93u); LOADALL;
  /* 10208c98 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10208c99:;
  /* 10208c99 mov eax, dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); eax = (u32)(M32(m_)); }
  /* 10208c9c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10208c9d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208c9e(CPU *c) {
  NATIVE_HOOK(0x10208c9eu) REGS; LOADALL;
L_10208c9e:;
  /* 10208c9e push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10208ca0 push 0x1020bac0 */ { u32 v_ = 0x1020bac0u; esp -= 4; M32(esp) = v_; }
  /* 10208ca5 call 0x10205950 */ esp -= 4; M32(esp) = 0x10208caau; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10208ca5u); RETCHK(0x10208caau, 0x10208ca5u); LOADALL;
  /* 10208caa push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10208cac call 0x10207663 */ esp -= 4; M32(esp) = 0x10208cb1u; SAVEALL; F_10207663(c); ABI_CHECK(0x10207663u, 0x10208cacu); RETCHK(0x10208cb1u, 0x10208cacu); LOADALL;
  /* 10208cb1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208cb2 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10208cb6 call 0x10208bdd */ esp -= 4; M32(esp) = 0x10208cbbu; SAVEALL; F_10208bdd(c); ABI_CHECK(0x10208bddu, 0x10208cb6u); RETCHK(0x10208cbbu, 0x10208cb6u); LOADALL;
  /* 10208cbb mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10208cbe or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10208cc2 call 0x10208cd0 */ esp -= 4; M32(esp) = 0x10208cc7u; SAVEALL; F_10208cd0(c); ABI_CHECK(0x10208cd0u, 0x10208cc2u); RETCHK(0x10208cc7u, 0x10208cc2u); LOADALL;
  /* 10208cc7 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10208cca call 0x1020598b */ esp -= 4; M32(esp) = 0x10208ccfu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x10208ccau); RETCHK(0x10208ccfu, 0x10208ccau); LOADALL;
  /* 10208ccf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208cd0(CPU *c) {
  NATIVE_HOOK(0x10208cd0u) REGS; LOADALL;
L_10208cd0:;
  /* 10208cd0 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10208cd2 call 0x102075ae */ esp -= 4; M32(esp) = 0x10208cd7u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x10208cd2u); RETCHK(0x10208cd7u, 0x10208cd2u); LOADALL;
  /* 10208cd7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208cd8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208cd9(CPU *c) {
  NATIVE_HOOK(0x10208cd9u) REGS; LOADALL;
L_10208cd9:;
  /* 10208cd9 sub eax, 0x3a4 */ { u32 a_ = eax, b_ = 0x3a4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10208cde je 0x10208d02 */ if (ZF_) goto L_10208d02;
  /* 10208ce0 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10208ce3 je 0x10208cfc */ if (ZF_) goto L_10208cfc;
  /* 10208ce5 sub eax, 0xd */ { u32 a_ = eax, b_ = 0xdu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10208ce8 je 0x10208cf6 */ if (ZF_) goto L_10208cf6;
  /* 10208cea dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10208ceb je 0x10208cf0 */ if (ZF_) goto L_10208cf0;
  /* 10208ced xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10208cef ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10208cf0:;
  /* 10208cf0 mov eax, 0x404 */ { eax = (u32)(0x404u); }
  /* 10208cf5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10208cf6:;
  /* 10208cf6 mov eax, 0x412 */ { eax = (u32)(0x412u); }
  /* 10208cfb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10208cfc:;
  /* 10208cfc mov eax, 0x804 */ { eax = (u32)(0x804u); }
  /* 10208d01 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10208d02:;
  /* 10208d02 mov eax, 0x411 */ { eax = (u32)(0x411u); }
  /* 10208d07 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208d08(CPU *c) {
  NATIVE_HOOK(0x10208d08u) REGS; LOADALL;
L_10208d08:;
  /* 10208d08 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10208d09 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 10208d0b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10208d0d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208d0e mov edi, 0x1020de00 */ { edi = (u32)(0x1020de00u); }
  /* 10208d13 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10208d15 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10208d16 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10208d18 mov dword ptr [0x1020df04], eax */ { const u32 m_ = (u32)(0x1020df04u); M32(m_) = (u32)(eax); }
  /* 10208d1d mov dword ptr [0x1020ddf0], eax */ { const u32 m_ = (u32)(0x1020ddf0u); M32(m_) = (u32)(eax); }
  /* 10208d22 mov dword ptr [0x1020dde8], eax */ { const u32 m_ = (u32)(0x1020dde8u); M32(m_) = (u32)(eax); }
  /* 10208d27 mov edi, 0x1020df10 */ { edi = (u32)(0x1020df10u); }
  /* 10208d2c stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10208d2d stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10208d2e stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10208d2f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10208d30 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208d31(CPU *c) {
  NATIVE_HOOK(0x10208d31u) REGS; LOADALL;
L_10208d31:;
  /* 10208d31 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10208d32 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10208d34 sub esp, 0x518 */ { u32 a_ = esp, b_ = 0x518u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10208d3a mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10208d3f mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10208d42 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208d43 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 10208d46 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208d47 push dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208d4d call dword ptr [0x1020b0c8] */ { const u32 m_ = (u32)(0x1020b0c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10208d53u; SAVEALL; call_ind(c, t_); RETCHK(0x10208d53u, 0x10208d4du); LOADALL; }
  /* 10208d53 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208d56 mov esi, 0x100 */ { esi = (u32)(0x100u); }
  /* 10208d5b jne 0x10208e6e */ if (!ZF_) goto L_10208e6e;
  /* 10208d61 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10208d63:;
  /* 10208d63 mov byte ptr [ebp + eax - 0x118], al */ { const u32 m_ = (u32)(ebp + eax + 0xfffffee8u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10208d6a inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208d6b cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208d6d jb 0x10208d63 */ if (CF_) goto L_10208d63;
  /* 10208d6f mov al, byte ptr [ebp - 0x12] */ { const u32 m_ = (u32)(ebp + 0xffffffeeu); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208d72 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208d74 mov byte ptr [ebp - 0x118], 0x20 */ { const u32 m_ = (u32)(ebp + 0xfffffee8u); M8(m_) = (u8)(0x20u); }
  /* 10208d7b je 0x10208db3 */ if (ZF_) goto L_10208db3;
  /* 10208d7d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10208d7e lea edx, [ebp - 0x11] */ edx = (u32)((u32)(ebp + 0xffffffefu));
  /* 10208d81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_10208d82:;
  /* 10208d82 movzx ecx, byte ptr [edx] */ { const u32 m_ = (u32)(edx); ecx = (u32)(M8(m_)); }
  /* 10208d85 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 10208d88 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208d8a ja 0x10208da9 */ if (!(CF_|ZF_)) goto L_10208da9;
  /* 10208d8c sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10208d8e inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208d8f mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10208d91 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10208d94 lea edi, [ebp + eax - 0x118] */ edi = (u32)((u32)(ebp + eax + 0xfffffee8u));
  /* 10208d9b mov eax, 0x20202020 */ { eax = (u32)(0x20202020u); }
  /* 10208da0 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10208da2 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10208da4 and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10208da7 rep stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = (u8)(eax & 0xffu); edi += st_; ecx--; } }
L_10208da9:;
  /* 10208da9 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208daa mov al, byte ptr [edx] */ { const u32 m_ = (u32)(edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208dac inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208dad test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208daf jne 0x10208d82 */ if (!ZF_) goto L_10208d82;
  /* 10208db1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10208db2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10208db3:;
  /* 10208db3 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10208db5 push dword ptr [0x1020dde8] */ { const u32 m_ = (u32)(0x1020dde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208dbb lea eax, [ebp - 0x518] */ eax = (u32)((u32)(ebp + 0xfffffae8u));
  /* 10208dc1 push dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208dc7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208dc8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208dc9 lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10208dcf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208dd0 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10208dd2 call 0x10209ae8 */ esp -= 4; M32(esp) = 0x10208dd7u; SAVEALL; F_10209ae8(c); ABI_CHECK(0x10209ae8u, 0x10208dd2u); RETCHK(0x10208dd7u, 0x10208dd2u); LOADALL;
  /* 10208dd7 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10208dd9 push dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208ddf lea eax, [ebp - 0x218] */ eax = (u32)((u32)(ebp + 0xfffffde8u));
  /* 10208de5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208de6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208de7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208de8 lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10208dee push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208def push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208df0 push dword ptr [0x1020dde8] */ { const u32 m_ = (u32)(0x1020dde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208df6 call 0x10209d30 */ esp -= 4; M32(esp) = 0x10208dfbu; SAVEALL; F_10209d30(c); ABI_CHECK(0x10209d30u, 0x10208df6u); RETCHK(0x10208dfbu, 0x10208df6u); LOADALL;
  /* 10208dfb push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10208dfd push dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208e03 lea eax, [ebp - 0x318] */ eax = (u32)((u32)(ebp + 0xfffffce8u));
  /* 10208e09 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208e0a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208e0b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208e0c lea eax, [ebp - 0x118] */ eax = (u32)((u32)(ebp + 0xfffffee8u));
  /* 10208e12 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208e13 push 0x200 */ { u32 v_ = 0x200u; esp -= 4; M32(esp) = v_; }
  /* 10208e18 push dword ptr [0x1020dde8] */ { const u32 m_ = (u32)(0x1020dde8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10208e1e call 0x10209d30 */ esp -= 4; M32(esp) = 0x10208e23u; SAVEALL; F_10209d30(c); ABI_CHECK(0x10209d30u, 0x10208e1eu); RETCHK(0x10208e23u, 0x10208e1eu); LOADALL;
  /* 10208e23 add esp, 0x5c */ { u32 a_ = esp, b_ = 0x5cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10208e26 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10208e28:;
  /* 10208e28 mov cx, word ptr [ebp + eax*2 - 0x518] */ { const u32 m_ = (u32)(ebp + eax * 2u + 0xfffffae8u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10208e30 test cl, 1 */ { u32 a_ = (ecx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208e33 je 0x10208e4b */ if (ZF_) goto L_10208e4b;
  /* 10208e35 or byte ptr [eax + 0x1020de01], 0x10 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208e3c mov cl, byte ptr [ebp + eax - 0x218] */ { const u32 m_ = (u32)(ebp + eax + 0xfffffde8u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10208e43:;
  /* 10208e43 mov byte ptr [eax + 0x1020df20], cl */ { const u32 m_ = (u32)(eax + 0x1020df20u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10208e49 jmp 0x10208e67 */ goto L_10208e67;
L_10208e4b:;
  /* 10208e4b test cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208e4e je 0x10208e60 */ if (ZF_) goto L_10208e60;
  /* 10208e50 or byte ptr [eax + 0x1020de01], 0x20 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208e57 mov cl, byte ptr [ebp + eax - 0x318] */ { const u32 m_ = (u32)(ebp + eax + 0xfffffce8u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208e5e jmp 0x10208e43 */ goto L_10208e43;
L_10208e60:;
  /* 10208e60 mov byte ptr [eax + 0x1020df20], 0 */ { const u32 m_ = (u32)(eax + 0x1020df20u); M8(m_) = (u8)(0x0u); }
L_10208e67:;
  /* 10208e67 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208e68 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208e6a jb 0x10208e28 */ if (CF_) goto L_10208e28;
  /* 10208e6c jmp 0x10208eb2 */ goto L_10208eb2;
L_10208e6e:;
  /* 10208e6e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10208e70:;
  /* 10208e70 cmp eax, 0x41 */ { u32 a_ = eax, b_ = 0x41u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208e73 jb 0x10208e8e */ if (CF_) goto L_10208e8e;
  /* 10208e75 cmp eax, 0x5a */ { u32 a_ = eax, b_ = 0x5au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208e78 ja 0x10208e8e */ if (!(CF_|ZF_)) goto L_10208e8e;
  /* 10208e7a or byte ptr [eax + 0x1020de01], 0x10 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x10u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208e81 mov cl, al */ { ecx = (ecx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10208e83 add cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
L_10208e86:;
  /* 10208e86 mov byte ptr [eax + 0x1020df20], cl */ { const u32 m_ = (u32)(eax + 0x1020df20u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10208e8c jmp 0x10208ead */ goto L_10208ead;
L_10208e8e:;
  /* 10208e8e cmp eax, 0x61 */ { u32 a_ = eax, b_ = 0x61u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208e91 jb 0x10208ea6 */ if (CF_) goto L_10208ea6;
  /* 10208e93 cmp eax, 0x7a */ { u32 a_ = eax, b_ = 0x7au; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208e96 ja 0x10208ea6 */ if (!(CF_|ZF_)) goto L_10208ea6;
  /* 10208e98 or byte ptr [eax + 0x1020de01], 0x20 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208e9f mov cl, al */ { ecx = (ecx & 0xffffff00u) | ((u32)((eax & 0xffu)) & 0xffu); }
  /* 10208ea1 sub cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10208ea4 jmp 0x10208e86 */ goto L_10208e86;
L_10208ea6:;
  /* 10208ea6 mov byte ptr [eax + 0x1020df20], 0 */ { const u32 m_ = (u32)(eax + 0x1020df20u); M8(m_) = (u8)(0x0u); }
L_10208ead:;
  /* 10208ead inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208eae cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208eb0 jb 0x10208e70 */ if (CF_) goto L_10208e70;
L_10208eb2:;
  /* 10208eb2 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10208eb5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10208eb6 call 0x10204f65 */ esp -= 4; M32(esp) = 0x10208ebbu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10208eb6u); RETCHK(0x10208ebbu, 0x10208eb6u); LOADALL;
  /* 10208ebb leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10208ebc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10208ebd(CPU *c) {
  NATIVE_HOOK(0x10208ebdu) REGS; LOADALL;
L_10208ebd:;
  /* 10208ebd push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10208ebe mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10208ec0 sub esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10208ec3 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10208ec8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10208ec9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208eca mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10208ecd xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10208ecf cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208ed1 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10208ed4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10208ed5 je 0x1020902f */ if (ZF_) goto L_1020902f;
  /* 10208edb xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10208edd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10208edf:;
  /* 10208edf cmp dword ptr [eax + 0x1020d480], esi */ { const u32 m_ = (u32)(eax + 0x1020d480u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208ee5 je 0x10208f4c */ if (ZF_) goto L_10208f4c;
  /* 10208ee7 add eax, 0x30 */ { u32 a_ = eax, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10208eea inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208eeb cmp eax, 0xf0 */ { u32 a_ = eax, b_ = 0xf0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208ef0 jb 0x10208edf */ if (CF_) goto L_10208edf;
  /* 10208ef2 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 10208ef5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10208ef6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10208ef7 call dword ptr [0x1020b0c8] */ { const u32 m_ = (u32)(0x1020b0c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10208efdu; SAVEALL; call_ind(c, t_); RETCHK(0x10208efdu, 0x10208ef7u); LOADALL; }
  /* 10208efd cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208f00 jne 0x10209027 */ if (!ZF_) goto L_10209027;
  /* 10208f06 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 10208f08 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10208f0a cmp dword ptr [ebp - 0x18], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208f0e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208f0f mov edi, 0x1020de00 */ { edi = (u32)(0x1020de00u); }
  /* 10208f14 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10208f16 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10208f17 mov dword ptr [0x1020df04], esi */ { const u32 m_ = (u32)(0x1020df04u); M32(m_) = (u32)(esi); }
  /* 10208f1d mov dword ptr [0x1020dde8], ebx */ { const u32 m_ = (u32)(0x1020dde8u); M32(m_) = (u32)(ebx); }
  /* 10208f23 jbe 0x10209015 */ if ((CF_|ZF_)) goto L_10209015;
  /* 10208f29 cmp byte ptr [ebp - 0x12], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffeeu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10208f2d je 0x10208fed */ if (ZF_) goto L_10208fed;
  /* 10208f33 lea ecx, [ebp - 0x11] */ ecx = (u32)((u32)(ebp + 0xffffffefu));
L_10208f36:;
  /* 10208f36 mov dl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208f38 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208f3a je 0x10208fed */ if (ZF_) goto L_10208fed;
  /* 10208f40 movzx eax, byte ptr [ecx - 1] */ { const u32 m_ = (u32)(ecx + 0xffffffffu); eax = (u32)(M8(m_)); }
  /* 10208f44 movzx edx, dl */ { edx = (u32)((edx & 0xffu)); }
  /* 10208f47 jmp 0x10208fdd */ goto L_10208fdd;
L_10208f4c:;
  /* 10208f4c push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 10208f4e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10208f50 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10208f51 mov edi, 0x1020de00 */ { edi = (u32)(0x1020de00u); }
  /* 10208f56 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10208f58 lea ecx, [edx + edx*2] */ ecx = (u32)((u32)(edx + edx * 2u));
  /* 10208f5b shl ecx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10208f5e mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 10208f61 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10208f62 lea ebx, [ecx + 0x1020d490] */ ebx = (u32)((u32)(ecx + 0x1020d490u));
L_10208f68:;
  /* 10208f68 mov al, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208f6a mov esi, ebx */ { esi = (u32)(ebx); }
  /* 10208f6c jmp 0x10208f97 */ goto L_10208f97;
L_10208f6e:;
  /* 10208f6e mov dl, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10208f71 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208f73 je 0x10208f9b */ if (ZF_) goto L_10208f9b;
  /* 10208f75 movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 10208f78 movzx edi, dl */ { edi = (u32)((edx & 0xffu)); }
  /* 10208f7b cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208f7d ja 0x10208f93 */ if (!(CF_|ZF_)) goto L_10208f93;
  /* 10208f7f mov edx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); edx = (u32)(M32(m_)); }
  /* 10208f82 mov dl, byte ptr [edx + 0x1020d478] */ { const u32 m_ = (u32)(edx + 0x1020d478u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10208f88:;
  /* 10208f88 or byte ptr [eax + 0x1020de01], dl */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208f8e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208f8f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208f91 jbe 0x10208f88 */ if ((CF_|ZF_)) goto L_10208f88;
L_10208f93:;
  /* 10208f93 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208f94 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208f95 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_10208f97:;
  /* 10208f97 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10208f99 jne 0x10208f6e */ if (!ZF_) goto L_10208f6e;
L_10208f9b:;
  /* 10208f9b inc dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208f9e add ebx, 8 */ { u32 a_ = ebx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10208fa1 cmp dword ptr [ebp - 0x1c], 4 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208fa5 jb 0x10208f68 */ if (CF_) goto L_10208f68;
  /* 10208fa7 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10208faa mov dword ptr [0x1020df04], eax */ { const u32 m_ = (u32)(0x1020df04u); M32(m_) = (u32)(eax); }
  /* 10208faf mov dword ptr [0x1020ddf0], 1 */ { const u32 m_ = (u32)(0x1020ddf0u); M32(m_) = (u32)(0x1u); }
  /* 10208fb9 call 0x10208cd9 */ esp -= 4; M32(esp) = 0x10208fbeu; SAVEALL; F_10208cd9(c); ABI_CHECK(0x10208cd9u, 0x10208fb9u); RETCHK(0x10208fbeu, 0x10208fb9u); LOADALL;
  /* 10208fbe lea ecx, [ecx + 0x1020d484] */ ecx = (u32)((u32)(ecx + 0x1020d484u));
  /* 10208fc4 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10208fc6 mov edi, 0x1020df10 */ { edi = (u32)(0x1020df10u); }
  /* 10208fcb movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10208fcc movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10208fcd mov dword ptr [0x1020dde8], eax */ { const u32 m_ = (u32)(0x1020dde8u); M32(m_) = (u32)(eax); }
  /* 10208fd2 movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 10208fd3 jmp 0x10209034 */ goto L_10209034;
L_10208fd5:;
  /* 10208fd5 or byte ptr [eax + 0x1020de01], 4 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208fdc inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10208fdd:;
  /* 10208fdd cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208fdf jbe 0x10208fd5 */ if ((CF_|ZF_)) goto L_10208fd5;
  /* 10208fe1 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208fe2 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208fe3 cmp byte ptr [ecx - 1], 0 */ { const u32 m_ = (u32)(ecx + 0xffffffffu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10208fe7 jne 0x10208f36 */ if (!ZF_) goto L_10208f36;
L_10208fed:;
  /* 10208fed xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10208fef inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208ff0 mov eax, ecx */ { eax = (u32)(ecx); }
L_10208ff2:;
  /* 10208ff2 or byte ptr [eax + 0x1020de01], 8 */ { const u32 m_ = (u32)(eax + 0x1020de01u); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10208ff9 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10208ffa cmp eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10208fff jb 0x10208ff2 */ if (CF_) goto L_10208ff2;
  /* 10209001 mov eax, esi */ { eax = (u32)(esi); }
  /* 10209003 call 0x10208cd9 */ esp -= 4; M32(esp) = 0x10209008u; SAVEALL; F_10208cd9(c); ABI_CHECK(0x10208cd9u, 0x10209003u); RETCHK(0x10209008u, 0x10209003u); LOADALL;
  /* 10209008 mov dword ptr [0x1020dde8], eax */ { const u32 m_ = (u32)(0x1020dde8u); M32(m_) = (u32)(eax); }
  /* 1020900d mov dword ptr [0x1020ddf0], ecx */ { const u32 m_ = (u32)(0x1020ddf0u); M32(m_) = (u32)(ecx); }
  /* 10209013 jmp 0x1020901b */ goto L_1020901b;
L_10209015:;
  /* 10209015 mov dword ptr [0x1020ddf0], ebx */ { const u32 m_ = (u32)(0x1020ddf0u); M32(m_) = (u32)(ebx); }
L_1020901b:;
  /* 1020901b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020901d mov edi, 0x1020df10 */ { edi = (u32)(0x1020df10u); }
  /* 10209022 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10209023 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10209024 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 10209025 jmp 0x10209034 */ goto L_10209034;
L_10209027:;
  /* 10209027 cmp dword ptr [0x1020dc74], ebx */ { const u32 m_ = (u32)(0x1020dc74u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020902d je 0x1020903d */ if (ZF_) goto L_1020903d;
L_1020902f:;
  /* 1020902f call 0x10208d08 */ esp -= 4; M32(esp) = 0x10209034u; SAVEALL; F_10208d08(c); ABI_CHECK(0x10208d08u, 0x1020902fu); RETCHK(0x10209034u, 0x1020902fu); LOADALL;
L_10209034:;
  /* 10209034 call 0x10208d31 */ esp -= 4; M32(esp) = 0x10209039u; SAVEALL; F_10208d31(c); ABI_CHECK(0x10208d31u, 0x10209034u); RETCHK(0x10209039u, 0x10209034u); LOADALL;
  /* 10209039 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020903b jmp 0x10209040 */ goto L_10209040;
L_1020903d:;
  /* 1020903d or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10209040:;
  /* 10209040 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 10209043 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209044 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209045 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10209046 call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020904bu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10209046u); RETCHK(0x1020904bu, 0x10209046u); LOADALL;
  /* 1020904b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020904c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020904d(CPU *c) {
  NATIVE_HOOK(0x1020904du) REGS; LOADALL;
L_1020904d:;
  /* 1020904d push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 1020904f push 0x1020bad0 */ { u32 v_ = 0x1020bad0u; esp -= 4; M32(esp) = v_; }
  /* 10209054 call 0x10205950 */ esp -= 4; M32(esp) = 0x10209059u; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10209054u); RETCHK(0x10209059u, 0x10209054u); LOADALL;
  /* 10209059 or dword ptr [ebp - 0x20], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020905d push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 1020905f call 0x10207663 */ esp -= 4; M32(esp) = 0x10209064u; SAVEALL; F_10207663(c); ABI_CHECK(0x10207663u, 0x1020905fu); RETCHK(0x10209064u, 0x1020905fu); LOADALL;
  /* 10209064 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209065 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10209067 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1020906a mov dword ptr [0x1020dc74], edi */ { const u32 m_ = (u32)(0x1020dc74u); M32(m_) = (u32)(edi); }
  /* 10209070 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209073 cmp eax, -2 */ { u32 a_ = eax, b_ = 0xfffffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209076 jne 0x1020908a */ if (!ZF_) goto L_1020908a;
  /* 10209078 mov dword ptr [0x1020dc74], 1 */ { const u32 m_ = (u32)(0x1020dc74u); M32(m_) = (u32)(0x1u); }
  /* 10209082 call dword ptr [0x1020b0c4] */ { const u32 m_ = (u32)(0x1020b0c4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209088u; SAVEALL; call_ind(c, t_); RETCHK(0x10209088u, 0x10209082u); LOADALL; }
  /* 10209088 jmp 0x102090b5 */ goto L_102090b5;
L_1020908a:;
  /* 1020908a cmp eax, -3 */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020908d jne 0x102090a1 */ if (!ZF_) goto L_102090a1;
  /* 1020908f mov dword ptr [0x1020dc74], 1 */ { const u32 m_ = (u32)(0x1020dc74u); M32(m_) = (u32)(0x1u); }
  /* 10209099 call dword ptr [0x1020b0c0] */ { const u32 m_ = (u32)(0x1020b0c0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020909fu; SAVEALL; call_ind(c, t_); RETCHK(0x1020909fu, 0x10209099u); LOADALL; }
  /* 1020909f jmp 0x102090b5 */ goto L_102090b5;
L_102090a1:;
  /* 102090a1 cmp eax, -4 */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090a4 jne 0x102090b5 */ if (!ZF_) goto L_102090b5;
  /* 102090a6 mov dword ptr [0x1020dc74], 1 */ { const u32 m_ = (u32)(0x1020dc74u); M32(m_) = (u32)(0x1u); }
  /* 102090b0 mov eax, dword ptr [0x1020dcc4] */ { const u32 m_ = (u32)(0x1020dcc4u); eax = (u32)(M32(m_)); }
L_102090b5:;
  /* 102090b5 mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
  /* 102090b8 cmp eax, dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090be je 0x1020917f */ if (ZF_) goto L_1020917f;
  /* 102090c4 mov esi, dword ptr [0x1020ddec] */ { const u32 m_ = (u32)(0x1020ddecu); esi = (u32)(M32(m_)); }
  /* 102090ca mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 102090cd cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090cf je 0x102090d5 */ if (ZF_) goto L_102090d5;
  /* 102090d1 cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090d3 je 0x102090e5 */ if (ZF_) goto L_102090e5;
L_102090d5:;
  /* 102090d5 push 0x220 */ { u32 v_ = 0x220u; esp -= 4; M32(esp) = v_; }
  /* 102090da call 0x10205b4c */ esp -= 4; M32(esp) = 0x102090dfu; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x102090dau); RETCHK(0x102090dfu, 0x102090dau); LOADALL;
  /* 102090df pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 102090e0 mov esi, eax */ { esi = (u32)(eax); }
  /* 102090e2 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
L_102090e5:;
  /* 102090e5 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090e7 je 0x10209168 */ if (ZF_) goto L_10209168;
  /* 102090e9 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102090ec call 0x10208ebd */ esp -= 4; M32(esp) = 0x102090f1u; SAVEALL; F_10208ebd(c); ABI_CHECK(0x10208ebdu, 0x102090ecu); RETCHK(0x102090f1u, 0x102090ecu); LOADALL;
  /* 102090f1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 102090f2 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 102090f5 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102090f7 jne 0x10209168 */ if (!ZF_) goto L_10209168;
  /* 102090f9 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 102090fb mov eax, dword ptr [0x1020df04] */ { const u32 m_ = (u32)(0x1020df04u); eax = (u32)(M32(m_)); }
  /* 10209100 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10209103 mov eax, dword ptr [0x1020ddf0] */ { const u32 m_ = (u32)(0x1020ddf0u); eax = (u32)(M32(m_)); }
  /* 10209108 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020910b mov eax, dword ptr [0x1020dde8] */ { const u32 m_ = (u32)(0x1020dde8u); eax = (u32)(M32(m_)); }
  /* 10209110 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209113 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10209115:;
  /* 10209115 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10209118 cmp eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020911b jge 0x1020912d */ if (!LT_) goto L_1020912d;
  /* 1020911d mov cx, word ptr [eax*2 + 0x1020df10] */ { const u32 m_ = (u32)(eax * 2u + 0x1020df10u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10209125 mov word ptr [esi + eax*2 + 0x10], cx */ { const u32 m_ = (u32)(esi + eax * 2u + 0x10u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 1020912a inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020912b jmp 0x10209115 */ goto L_10209115;
L_1020912d:;
  /* 1020912d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020912f:;
  /* 1020912f mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10209132 cmp eax, 0x101 */ { u32 a_ = eax, b_ = 0x101u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209137 jge 0x10209146 */ if (!LT_) goto L_10209146;
  /* 10209139 mov cl, byte ptr [eax + 0x1020de00] */ { const u32 m_ = (u32)(eax + 0x1020de00u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020913f mov byte ptr [eax + esi + 0x1c], cl */ { const u32 m_ = (u32)(eax + esi + 0x1cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10209143 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209144 jmp 0x1020912f */ goto L_1020912f;
L_10209146:;
  /* 10209146 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10209148:;
  /* 10209148 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1020914b cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209150 jge 0x10209162 */ if (!LT_) goto L_10209162;
  /* 10209152 mov cl, byte ptr [eax + 0x1020df20] */ { const u32 m_ = (u32)(eax + 0x1020df20u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209158 mov byte ptr [eax + esi + 0x11d], cl */ { const u32 m_ = (u32)(eax + esi + 0x11du); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1020915f inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209160 jmp 0x10209148 */ goto L_10209148;
L_10209162:;
  /* 10209162 mov dword ptr [0x1020ddec], esi */ { const u32 m_ = (u32)(0x1020ddecu); M32(m_) = (u32)(esi); }
L_10209168:;
  /* 10209168 cmp dword ptr [ebp - 0x20], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020916c jne 0x10209182 */ if (!ZF_) goto L_10209182;
  /* 1020916e cmp esi, dword ptr [0x1020ddec] */ { const u32 m_ = (u32)(0x1020ddecu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209174 je 0x10209182 */ if (ZF_) goto L_10209182;
  /* 10209176 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209177 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020917cu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209177u); RETCHK(0x1020917cu, 0x10209177u); LOADALL;
  /* 1020917c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020917d jmp 0x10209182 */ goto L_10209182;
L_1020917f:;
  /* 1020917f mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
L_10209182:;
  /* 10209182 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209186 call 0x10209194 */ esp -= 4; M32(esp) = 0x1020918bu; SAVEALL; F_10209194(c); ABI_CHECK(0x10209194u, 0x10209186u); RETCHK(0x1020918bu, 0x10209186u); LOADALL;
  /* 1020918b mov eax, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); eax = (u32)(M32(m_)); }
  /* 1020918e call 0x1020598b */ esp -= 4; M32(esp) = 0x10209193u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020918eu); RETCHK(0x10209193u, 0x1020918eu); LOADALL;
  /* 10209193 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209194(CPU *c) {
  NATIVE_HOOK(0x10209194u) REGS; LOADALL;
L_10209194:;
  /* 10209194 push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 10209196 call 0x102075ae */ esp -= 4; M32(esp) = 0x1020919bu; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x10209196u); RETCHK(0x1020919bu, 0x10209196u); LOADALL;
  /* 1020919b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020919c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020919d(CPU *c) {
  NATIVE_HOOK(0x1020919du) REGS; LOADALL;
L_1020919d:;
  /* 1020919d cmp dword ptr [0x1020e16c], 0 */ { const u32 m_ = (u32)(0x1020e16cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102091a4 jne 0x102091b8 */ if (!ZF_) goto L_102091b8;
  /* 102091a6 push -3 */ { u32 v_ = 0xfffffffdu; esp -= 4; M32(esp) = v_; }
  /* 102091a8 call 0x1020904d */ esp -= 4; M32(esp) = 0x102091adu; SAVEALL; F_1020904d(c); ABI_CHECK(0x1020904du, 0x102091a8u); RETCHK(0x102091adu, 0x102091a8u); LOADALL;
  /* 102091ad pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 102091ae mov dword ptr [0x1020e16c], 1 */ { const u32 m_ = (u32)(0x1020e16cu); M32(m_) = (u32)(0x1u); }
L_102091b8:;
  /* 102091b8 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102091ba ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102091d3(CPU *c) {
  NATIVE_HOOK(0x102091d3u) REGS; LOADALL;
L_102091d3:;
  /* 102091d3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102091d4 push dword ptr [0x1020e168] */ { const u32 m_ = (u32)(0x1020e168u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102091da call 0x1020a440 */ esp -= 4; M32(esp) = 0x102091dfu; SAVEALL; F_1020a440(c); ABI_CHECK(0x1020a440u, 0x102091dau); RETCHK(0x102091dfu, 0x102091dau); LOADALL;
  /* 102091df pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 102091e0 mov ecx, dword ptr [0x1020e164] */ { const u32 m_ = (u32)(0x1020e164u); ecx = (u32)(M32(m_)); }
  /* 102091e6 mov esi, eax */ { esi = (u32)(eax); }
  /* 102091e8 mov eax, dword ptr [0x1020e168] */ { const u32 m_ = (u32)(0x1020e168u); eax = (u32)(M32(m_)); }
  /* 102091ed mov edx, ecx */ { edx = (u32)(ecx); }
  /* 102091ef sub edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 102091f1 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 102091f4 cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102091f6 jae 0x10209246 */ if (!CF_) goto L_10209246;
  /* 102091f8 mov ecx, 0x800 */ { ecx = (u32)(0x800u); }
  /* 102091fd cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102091ff jae 0x10209203 */ if (!CF_) goto L_10209203;
  /* 10209201 mov ecx, esi */ { ecx = (u32)(esi); }
L_10209203:;
  /* 10209203 add ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10209205 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10209206 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209207 call 0x1020a293 */ esp -= 4; M32(esp) = 0x1020920cu; SAVEALL; F_1020a293(c); ABI_CHECK(0x1020a293u, 0x10209207u); RETCHK(0x1020920cu, 0x10209207u); LOADALL;
  /* 1020920c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020920e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020920f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209210 jne 0x10209229 */ if (!ZF_) goto L_10209229;
  /* 10209212 add esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209215 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209216 push dword ptr [0x1020e168] */ { const u32 m_ = (u32)(0x1020e168u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020921c call 0x1020a293 */ esp -= 4; M32(esp) = 0x10209221u; SAVEALL; F_1020a293(c); ABI_CHECK(0x1020a293u, 0x1020921cu); RETCHK(0x10209221u, 0x1020921cu); LOADALL;
  /* 10209221 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209223 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209224 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209225 jne 0x10209229 */ if (!ZF_) goto L_10209229;
  /* 10209227 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209228 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209229:;
  /* 10209229 mov ecx, dword ptr [0x1020e164] */ { const u32 m_ = (u32)(0x1020e164u); ecx = (u32)(M32(m_)); }
  /* 1020922f sub ecx, dword ptr [0x1020e168] */ { const u32 m_ = (u32)(0x1020e168u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10209235 mov dword ptr [0x1020e168], eax */ { const u32 m_ = (u32)(0x1020e168u); M32(m_) = (u32)(eax); }
  /* 1020923a sar ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1020923d lea ecx, [eax + ecx*4] */ ecx = (u32)((u32)(eax + ecx * 4u));
  /* 10209240 mov dword ptr [0x1020e164], ecx */ { const u32 m_ = (u32)(0x1020e164u); M32(m_) = (u32)(ecx); }
L_10209246:;
  /* 10209246 mov dword ptr [ecx], edi */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edi); }
  /* 10209248 add dword ptr [0x1020e164], 4 */ { const u32 m_ = (u32)(0x1020e164u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020924f mov eax, edi */ { eax = (u32)(edi); }
  /* 10209251 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209252 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209253(CPU *c) {
  NATIVE_HOOK(0x10209253u) REGS; LOADALL;
L_10209253:;
  /* 10209253 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10209258 call 0x10205b4c */ esp -= 4; M32(esp) = 0x1020925du; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209258u); RETCHK(0x1020925du, 0x10209258u); LOADALL;
  /* 1020925d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020925f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209260 mov dword ptr [0x1020e168], eax */ { const u32 m_ = (u32)(0x1020e168u); M32(m_) = (u32)(eax); }
  /* 10209265 jne 0x1020926b */ if (!ZF_) goto L_1020926b;
  /* 10209267 push 0x18 */ { u32 v_ = 0x18u; esp -= 4; M32(esp) = v_; }
  /* 10209269 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1020926a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1020926b:;
  /* 1020926b and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020926e mov eax, dword ptr [0x1020e168] */ { const u32 m_ = (u32)(0x1020e168u); eax = (u32)(M32(m_)); }
  /* 10209273 mov dword ptr [0x1020e164], eax */ { const u32 m_ = (u32)(0x1020e164u); M32(m_) = (u32)(eax); }
  /* 10209278 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020927a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020927b(CPU *c) {
  NATIVE_HOOK(0x1020927bu) REGS; LOADALL;
L_1020927b:;
  /* 1020927b push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1020927d push 0x1020bae0 */ { u32 v_ = 0x1020bae0u; esp -= 4; M32(esp) = v_; }
  /* 10209282 call 0x10205950 */ esp -= 4; M32(esp) = 0x10209287u; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10209282u); RETCHK(0x10209287u, 0x10209282u); LOADALL;
  /* 10209287 call 0x102067fc */ esp -= 4; M32(esp) = 0x1020928cu; SAVEALL; F_102067fc(c); ABI_CHECK(0x102067fcu, 0x10209287u); RETCHK(0x1020928cu, 0x10209287u); LOADALL;
  /* 1020928c and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209290 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 10209293 call 0x102091d3 */ esp -= 4; M32(esp) = 0x10209298u; SAVEALL; F_102091d3(c); ABI_CHECK(0x102091d3u, 0x10209293u); RETCHK(0x10209298u, 0x10209293u); LOADALL;
  /* 10209298 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1020929b or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020929f call 0x102092ad */ esp -= 4; M32(esp) = 0x102092a4u; SAVEALL; F_102092ad(c); ABI_CHECK(0x102092adu, 0x1020929fu); RETCHK(0x102092a4u, 0x1020929fu); LOADALL;
  /* 102092a4 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102092a7 call 0x1020598b */ esp -= 4; M32(esp) = 0x102092acu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x102092a7u); RETCHK(0x102092acu, 0x102092a7u); LOADALL;
  /* 102092ac ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102092ad(CPU *c) {
  NATIVE_HOOK(0x102092adu) REGS; LOADALL;
L_102092ad:;
  /* 102092ad call 0x10206805 */ esp -= 4; M32(esp) = 0x102092b2u; SAVEALL; F_10206805(c); ABI_CHECK(0x10206805u, 0x102092adu); RETCHK(0x102092b2u, 0x102092adu); LOADALL;
  /* 102092b2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102092b3(CPU *c) {
  NATIVE_HOOK(0x102092b3u) REGS; LOADALL;
L_102092b3:;
  /* 102092b3 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102092b7 call 0x1020927b */ esp -= 4; M32(esp) = 0x102092bcu; SAVEALL; F_1020927b(c); ABI_CHECK(0x1020927bu, 0x102092b7u); RETCHK(0x102092bcu, 0x102092b7u); LOADALL;
  /* 102092bc neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 102092be sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 102092c0 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 102092c2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 102092c3 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 102092c4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102092d0(CPU *c) {
  NATIVE_HOOK(0x102092d0u) REGS; LOADALL;
L_102092d0:;
  /* 102092d0 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 102092d4 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 102092d8 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 102092da je 0x1020932b */ if (ZF_) goto L_1020932b;
  /* 102092dc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102092de mov al, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102092e2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 102092e3 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 102092e5 cmp edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102092e8 jb 0x1020931b */ if (CF_) goto L_1020931b;
  /* 102092ea neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 102092ec and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 102092ef je 0x102092fd */ if (ZF_) goto L_102092fd;
  /* 102092f1 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
L_102092f3:;
  /* 102092f3 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102092f5 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102092f8 sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 102092fb jne 0x102092f3 */ if (!ZF_) goto L_102092f3;
L_102092fd:;
  /* 102092fd mov ecx, eax */ { ecx = (u32)(eax); }
  /* 102092ff shl eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10209302 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209304 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10209306 shl eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10209309 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020930b mov ecx, edx */ { ecx = (u32)(edx); }
  /* 1020930d and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10209310 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10209313 je 0x1020931b */ if (ZF_) goto L_1020931b;
  /* 10209315 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10209317 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209319 je 0x10209325 */ if (ZF_) goto L_10209325;
L_1020931b:;
  /* 1020931b mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020931d add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209320 sub edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10209323 jne 0x1020931b */ if (!ZF_) goto L_1020931b;
L_10209325:;
  /* 10209325 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209329 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020932a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1020932b:;
  /* 1020932b mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1020932f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209330(CPU *c) {
  NATIVE_HOOK(0x10209330u) REGS; LOADALL;
L_10209330:;
  /* 10209330 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209334 call dword ptr [0x1020b0cc] */ { const u32 m_ = (u32)(0x1020b0ccu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020933au; SAVEALL; call_ind(c, t_); RETCHK(0x1020933au, 0x10209334u); LOADALL; }
  /* 1020933a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020933c inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020933d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10209340(CPU *c) {
  NATIVE_HOOK(0x10209340u) REGS; LOADALL;
L_10209340:;
  /* 10209340 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 10209342 push 0x1020bb18 */ { u32 v_ = 0x1020bb18u; esp -= 4; M32(esp) = v_; }
  /* 10209347 call 0x10205950 */ esp -= 4; M32(esp) = 0x1020934cu; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10209347u); RETCHK(0x1020934cu, 0x10209347u); LOADALL;
  /* 1020934c mov eax, dword ptr [0x1020dc78] */ { const u32 m_ = (u32)(0x1020dc78u); eax = (u32)(M32(m_)); }
  /* 10209351 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209353 jne 0x1020938c */ if (!ZF_) goto L_1020938c;
  /* 10209355 cmp dword ptr [0x1020d950], 1 */ { const u32 m_ = (u32)(0x1020d950u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020935c je 0x10209382 */ if (ZF_) goto L_10209382;
  /* 1020935e push 0x1020b474 */ { u32 v_ = 0x1020b474u; esp -= 4; M32(esp) = v_; }
  /* 10209363 call dword ptr [0x1020b050] */ { const u32 m_ = (u32)(0x1020b050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209369u; SAVEALL; call_ind(c, t_); RETCHK(0x10209369u, 0x10209363u); LOADALL; }
  /* 10209369 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020936b je 0x10209382 */ if (ZF_) goto L_10209382;
  /* 1020936d push 0x1020baec */ { u32 v_ = 0x1020baecu; esp -= 4; M32(esp) = v_; }
  /* 10209372 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209373 call dword ptr [0x1020b04c] */ { const u32 m_ = (u32)(0x1020b04cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209379u; SAVEALL; call_ind(c, t_); RETCHK(0x10209379u, 0x10209373u); LOADALL; }
  /* 10209379 mov dword ptr [0x1020dc78], eax */ { const u32 m_ = (u32)(0x1020dc78u); M32(m_) = (u32)(eax); }
  /* 1020937e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209380 jne 0x1020938c */ if (!ZF_) goto L_1020938c;
L_10209382:;
  /* 10209382 mov eax, 0x10209330 */ { eax = (u32)(0x10209330u); }
  /* 10209387 mov dword ptr [0x1020dc78], eax */ { const u32 m_ = (u32)(0x1020dc78u); M32(m_) = (u32)(eax); }
L_1020938c:;
  /* 1020938c and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209390 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209393 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209396 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10209398u; SAVEALL; call_ind(c, t_); RETCHK(0x10209398u, 0x10209396u); LOADALL; }
  /* 10209398 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1020939b jmp 0x102093c1 */ goto L_102093c1;
L_102093c1:;
  /* 102093c1 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 102093c5 call 0x1020598b */ esp -= 4; M32(esp) = 0x102093cau; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x102093c5u); RETCHK(0x102093cau, 0x102093c5u); LOADALL;
  /* 102093ca ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020939d(CPU *c) {
  NATIVE_HOOK(0x1020939du) REGS; LOADALL;
L_1020939d:;
  /* 1020939d mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102093a0 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 102093a2 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 102093a4 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 102093a7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102093a9 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 102093aa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102093ab(CPU *c) {
  NATIVE_HOOK(0x102093abu) REGS; LOADALL;
L_102093ab:;
  /* 102093ab mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 102093ae cmp dword ptr [ebp - 0x1c], 0xc0000017 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xc0000017u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102093b5 jne 0x102093bf */ if (!ZF_) goto L_102093bf;
  /* 102093b7 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 102093b9 call dword ptr [0x1020b038] */ { const u32 m_ = (u32)(0x1020b038u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x102093bfu; SAVEALL; call_ind(c, t_); RETCHK(0x102093bfu, 0x102093b9u); LOADALL; }
L_102093bf:;
  /* 102093bf xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102093c1 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 102093c5 call 0x1020598b */ esp -= 4; M32(esp) = 0x102093cau; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x102093c5u); RETCHK(0x102093cau, 0x102093c5u); LOADALL;
  /* 102093ca ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102093d0(CPU *c) {
  NATIVE_HOOK(0x102093d0u) REGS; LOADALL;
L_102093d0:;
  /* 102093d0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 102093d1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 102093d3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 102093d4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102093d5 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 102093d8 mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 102093db mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 102093de mov eax, ecx */ { eax = (u32)(ecx); }
  /* 102093e0 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 102093e2 add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 102093e4 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102093e6 jbe 0x102093f0 */ if ((CF_|ZF_)) goto L_102093f0;
  /* 102093e8 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102093ea jb 0x1020956c */ if (CF_) goto L_1020956c;
L_102093f0:;
  /* 102093f0 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 102093f6 jne 0x1020940c */ if (!ZF_) goto L_1020940c;
  /* 102093f8 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 102093fb and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 102093fe cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209401 jb 0x1020942c */ if (CF_) goto L_1020942c;
  /* 10209403 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10209405 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020940c:;
  /* 1020940c mov eax, edi */ { eax = (u32)(edi); }
  /* 1020940e mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 10209413 sub ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10209416 jb 0x10209424 */ if (CF_) goto L_10209424;
  /* 10209418 and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020941b add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1020941d jmp dword ptr [eax*4 + 0x10209430] */ { const u32 m_ = (u32)(eax * 4u + 0x10209430u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_10209424:;
  /* 10209424 jmp dword ptr [ecx*4 + 0x1020952c] */ { const u32 m_ = (u32)(ecx * 4u + 0x1020952cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_1020942c:;
  /* 1020942c jmp dword ptr [ecx*4 + 0x102094b0] */ { const u32 m_ = (u32)(ecx * 4u + 0x102094b0u); u32 t_ = M32(m_); switch (t_) { case 0x102094d0u: goto L_102094d0; case 0x102094d8u: goto L_102094d8; case 0x102094e0u: goto L_102094e0; case 0x102094e8u: goto L_102094e8; case 0x102094f0u: goto L_102094f0; case 0x102094f8u: goto L_102094f8; case 0x10209500u: goto L_10209500; case 0x10209513u: goto L_10209513; default: SAVEALL; call_ind(c, t_); return; } }
L_102094d0:;
  /* 102094d0 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102094d4 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_102094d8:;
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_102094e0:;
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_102094e8:;
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_102094f0:;
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_102094f8:;
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10209500:;
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10209513:;
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1020956c:;
  /* 1020956c lea esi, [ecx + esi - 4] */ esi = (u32)((u32)(ecx + esi + 0xfffffffcu));
  /* 10209570 lea edi, [ecx + edi - 4] */ edi = (u32)((u32)(ecx + edi + 0xfffffffcu));
  /* 10209574 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020957a jne 0x102095a0 */ if (!ZF_) goto L_102095a0;
  /* 1020957c shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1020957f and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10209582 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209585 jb 0x10209594 */ if (CF_) goto L_10209594;
  /* 10209587 std */ c->df = 1;
  /* 10209588 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1020958a cld */ c->df = 0;
  /* 1020958b jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_10209594:;
  /* 10209594 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10209596 jmp dword ptr [ecx*4 + 0x10209668] */ { const u32 m_ = (u32)(ecx * 4u + 0x10209668u); u32 t_ = M32(m_); switch (t_) { case 0x102096afu: goto L_102096af; default: SAVEALL; call_ind(c, t_); return; } }
L_102095a0:;
  /* 102095a0 mov eax, edi */ { eax = (u32)(edi); }
  /* 102095a2 mov edx, 3 */ { edx = (u32)(0x3u); }
  /* 102095a7 cmp ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102095aa jb 0x102095b8 */ if (CF_) goto L_102095b8;
  /* 102095ac and eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102095af sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 102095b1 jmp dword ptr [eax*4 + 0x102095bc] */ { const u32 m_ = (u32)(eax * 4u + 0x102095bcu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
L_102095b8:;
  /* 102095b8 jmp dword ptr [ecx*4 + 0x102096b8] */ { const u32 m_ = (u32)(ecx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096af:;
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209430(CPU *c) {
  NATIVE_HOOK(0x10209430u) REGS; LOADALL;
L_10209430:;
  /* 10209430 xchg esp, eax */ { u32 t_ = esp; esp = (u32)(eax); eax = (u32)(t_); }
  /* 10209431 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10209433 nop */ ;
  /* 10209434 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209435 xchg esp, eax */ { u32 t_ = esp; esp = (u32)(eax); eax = (u32)(t_); }
  /* 10209436 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10209438 insb byte ptr es:[edi], dx */ TRAP(0x10209438u, "insb");
}

void F_10209440(CPU *c) {
  NATIVE_HOOK(0x10209440u) REGS; LOADALL;
  goto L_10209440;
L_1020942c:;
  /* 1020942c jmp dword ptr [ecx*4 + 0x102094b0] */ { const u32 m_ = (u32)(ecx * 4u + 0x102094b0u); u32 t_ = M32(m_); switch (t_) { case 0x102094d0u: goto L_102094d0; case 0x102094d8u: goto L_102094d8; case 0x102094e0u: goto L_102094e0; case 0x102094e8u: goto L_102094e8; case 0x102094f0u: goto L_102094f0; case 0x102094f8u: goto L_102094f8; case 0x10209500u: goto L_10209500; case 0x10209513u: goto L_10209513; default: SAVEALL; call_ind(c, t_); return; } }
L_10209440:;
  /* 10209440 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10209442 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209444 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209446 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209449 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020944c mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020944f shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10209452 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209455 add esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209458 add edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1020945b cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020945e jb 0x1020942c */ if (CF_) goto L_1020942c;
  /* 10209460 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10209462 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_102094d0:;
  /* 102094d0 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102094d4 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_102094d8:;
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_102094e0:;
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_102094e8:;
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_102094f0:;
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_102094f8:;
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10209500:;
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10209513:;
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020946c(CPU *c) {
  NATIVE_HOOK(0x1020946cu) REGS; LOADALL;
  goto L_1020946c;
L_1020942c:;
  /* 1020942c jmp dword ptr [ecx*4 + 0x102094b0] */ { const u32 m_ = (u32)(ecx * 4u + 0x102094b0u); u32 t_ = M32(m_); switch (t_) { case 0x102094d0u: goto L_102094d0; case 0x102094d8u: goto L_102094d8; case 0x102094e0u: goto L_102094e0; case 0x102094e8u: goto L_102094e8; case 0x102094f0u: goto L_102094f0; case 0x102094f8u: goto L_102094f8; case 0x10209500u: goto L_10209500; case 0x10209513u: goto L_10209513; default: SAVEALL; call_ind(c, t_); return; } }
L_1020946c:;
  /* 1020946c and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1020946e mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209470 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209472 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209475 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10209478 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020947b add esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020947e add edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209481 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209484 jb 0x1020942c */ if (CF_) goto L_1020942c;
  /* 10209486 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10209488 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_102094d0:;
  /* 102094d0 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102094d4 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_102094d8:;
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_102094e0:;
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_102094e8:;
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_102094f0:;
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_102094f8:;
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10209500:;
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10209513:;
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209490(CPU *c) {
  NATIVE_HOOK(0x10209490u) REGS; LOADALL;
  goto L_10209490;
L_1020942c:;
  /* 1020942c jmp dword ptr [ecx*4 + 0x102094b0] */ { const u32 m_ = (u32)(ecx * 4u + 0x102094b0u); u32 t_ = M32(m_); switch (t_) { case 0x102094d0u: goto L_102094d0; case 0x102094d8u: goto L_102094d8; case 0x102094e0u: goto L_102094e0; case 0x102094e8u: goto L_102094e8; case 0x102094f0u: goto L_102094f0; case 0x102094f8u: goto L_102094f8; case 0x10209500u: goto L_10209500; case 0x10209513u: goto L_10209513; default: SAVEALL; call_ind(c, t_); return; } }
L_10209490:;
  /* 10209490 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10209492 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209494 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209496 add esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209499 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1020949c add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1020949f cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102094a2 jb 0x1020942c */ if (CF_) goto L_1020942c;
  /* 102094a4 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 102094a6 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_102094d0:;
  /* 102094d0 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102094d4 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_102094d8:;
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
L_102094e0:;
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
L_102094e8:;
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
L_102094f0:;
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
L_102094f8:;
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
L_10209500:;
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10209513:;
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094b0(CPU *c) {
  NATIVE_HOOK(0x102094b0u) REGS; LOADALL;
L_102094b0:;
  /* 102094b0 adc edx, dword ptr [ebp - 0x6affefe0] */ { const u32 m_ = (u32)(ebp + 0x95001020u); u32 a_ = edx, b_ = M32(m_); u32 ci_ = CF_; u32 r_ = (a_ + b_ + ci_) & 0xffffffffu; u32 co_ = ci_ ? (r_ <= a_) : (r_ < a_); u32 of_ = (((a_ ^ r_) & (b_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); edx = (u32)(r_); }
  /* 102094b6 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 102094b8 clc */ SETC(OP_RAW, 0, 0, 0, 4);
  /* 102094b9 xchg esp, eax */ { u32 t_ = esp; esp = (u32)(eax); eax = (u32)(t_); }
  /* 102094ba and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  TRAP(0x102094bcu, "undecodable");
}

void F_102094d0(CPU *c) {
  NATIVE_HOOK(0x102094d0u) REGS; LOADALL;
L_102094d0:;
  /* 102094d0 mov eax, dword ptr [esi + ecx*4 - 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 102094d4 mov dword ptr [edi + ecx*4 - 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094d8(CPU *c) {
  NATIVE_HOOK(0x102094d8u) REGS; LOADALL;
L_102094d8:;
  /* 102094d8 mov eax, dword ptr [esi + ecx*4 - 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 102094dc mov dword ptr [edi + ecx*4 - 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094e0(CPU *c) {
  NATIVE_HOOK(0x102094e0u) REGS; LOADALL;
L_102094e0:;
  /* 102094e0 mov eax, dword ptr [esi + ecx*4 - 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 102094e4 mov dword ptr [edi + ecx*4 - 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094e8(CPU *c) {
  NATIVE_HOOK(0x102094e8u) REGS; LOADALL;
L_102094e8:;
  /* 102094e8 mov eax, dword ptr [esi + ecx*4 - 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 102094ec mov dword ptr [edi + ecx*4 - 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094f0(CPU *c) {
  NATIVE_HOOK(0x102094f0u) REGS; LOADALL;
L_102094f0:;
  /* 102094f0 mov eax, dword ptr [esi + ecx*4 - 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 102094f4 mov dword ptr [edi + ecx*4 - 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102094f8(CPU *c) {
  NATIVE_HOOK(0x102094f8u) REGS; LOADALL;
L_102094f8:;
  /* 102094f8 mov eax, dword ptr [esi + ecx*4 - 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 102094fc mov dword ptr [edi + ecx*4 - 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209500(CPU *c) {
  NATIVE_HOOK(0x10209500u) REGS; LOADALL;
L_10209500:;
  /* 10209500 mov eax, dword ptr [esi + ecx*4 - 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10209504 mov dword ptr [edi + ecx*4 - 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10209508 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 1020950f add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209511 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209513(CPU *c) {
  NATIVE_HOOK(0x10209513u) REGS; LOADALL;
L_10209513:;
  /* 10209513 jmp dword ptr [edx*4 + 0x1020951c] */ { const u32 m_ = (u32)(edx * 4u + 0x1020951cu); u32 t_ = M32(m_); switch (t_) { case 0x1020952cu: goto L_1020952c; case 0x10209534u: goto L_10209534; case 0x10209540u: goto L_10209540; case 0x10209554u: goto L_10209554; default: SAVEALL; call_ind(c, t_); return; } }
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020951c(CPU *c) {
  NATIVE_HOOK(0x1020951cu) REGS; LOADALL;
L_1020951c:;
  /* 1020951c sub al, 0x95 */ { u32 a_ = (eax & 0xffu), b_ = 0x95u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1020951e and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10209520 xor al, 0x95 */ { u32 a_ = (eax & 0xffu), b_ = 0x95u; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10209522 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10209524 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209525 xchg ebp, eax */ { u32 t_ = ebp; ebp = (u32)(eax); eax = (u32)(t_); }
  /* 10209526 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10209528 push esp */ { u32 v_ = esp; esp -= 4; M32(esp) = v_; }
  /* 10209529 xchg ebp, eax */ { u32 t_ = ebp; ebp = (u32)(eax); eax = (u32)(t_); }
  /* 1020952a and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020952c(CPU *c) {
  NATIVE_HOOK(0x1020952cu) REGS; LOADALL;
L_1020952c:;
  /* 1020952c mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020952f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209530 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209531 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209532 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209534(CPU *c) {
  NATIVE_HOOK(0x10209534u) REGS; LOADALL;
L_10209534:;
  /* 10209534 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209536 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209538 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020953b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020953c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020953d leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020953e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209540(CPU *c) {
  NATIVE_HOOK(0x10209540u) REGS; LOADALL;
L_10209540:;
  /* 10209540 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209542 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209544 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209547 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020954a mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020954d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020954e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020954f leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10209550 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209554(CPU *c) {
  NATIVE_HOOK(0x10209554u) REGS; LOADALL;
L_10209554:;
  /* 10209554 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209556 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209558 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020955b mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020955e mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209561 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209564 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209567 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209568 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10209569 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020956a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102095bc(CPU *c) {
  NATIVE_HOOK(0x102095bcu) REGS; LOADALL;
L_102095bc:;
  /* 102095bc xchg esi, eax */ { u32 t_ = esi; esi = (u32)(eax); eax = (u32)(t_); }
  /* 102095bd and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 102095bf nop */ ;
  /* 102095c0 int3 */ TRAP(0x102095c0u, "int3");
}

void F_102095cc(CPU *c) {
  NATIVE_HOOK(0x102095ccu) REGS; LOADALL;
  goto L_102095cc;
L_10209594:;
  /* 10209594 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10209596 jmp dword ptr [ecx*4 + 0x10209668] */ { const u32 m_ = (u32)(ecx * 4u + 0x10209668u); u32 t_ = M32(m_); switch (t_) { case 0x102096afu: goto L_102096af; default: SAVEALL; call_ind(c, t_); return; } }
L_102095cc:;
  /* 102095cc mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102095cf and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 102095d1 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102095d4 sub esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102095d7 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 102095da sub edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102095dd cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102095e0 jb 0x10209594 */ if (CF_) goto L_10209594;
  /* 102095e2 std */ c->df = 1;
  /* 102095e3 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 102095e5 cld */ c->df = 0;
  /* 102095e6 jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096af:;
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102095f0(CPU *c) {
  NATIVE_HOOK(0x102095f0u) REGS; LOADALL;
  goto L_102095f0;
L_10209594:;
  /* 10209594 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10209596 jmp dword ptr [ecx*4 + 0x10209668] */ { const u32 m_ = (u32)(ecx * 4u + 0x10209668u); u32 t_ = M32(m_); switch (t_) { case 0x102096afu: goto L_102096af; default: SAVEALL; call_ind(c, t_); return; } }
L_102095f0:;
  /* 102095f0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102095f3 and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 102095f5 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102095f8 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102095fb shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 102095fe mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209601 sub esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209604 sub edi, 2 */ { u32 a_ = edi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209607 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020960a jb 0x10209594 */ if (CF_) goto L_10209594;
  /* 1020960c std */ c->df = 1;
  /* 1020960d rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1020960f cld */ c->df = 0;
  /* 10209610 jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096af:;
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209618(CPU *c) {
  NATIVE_HOOK(0x10209618u) REGS; LOADALL;
  goto L_10209618;
L_10209594:;
  /* 10209594 neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10209596 jmp dword ptr [ecx*4 + 0x10209668] */ { const u32 m_ = (u32)(ecx * 4u + 0x10209668u); u32 t_ = M32(m_); switch (t_) { case 0x102096afu: goto L_102096af; default: SAVEALL; call_ind(c, t_); return; } }
L_10209618:;
  /* 10209618 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020961b and edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1020961d mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209620 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209623 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209626 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209629 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1020962c mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020962f sub esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10209632 sub edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10209635 cmp ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209638 jb 0x10209594 */ if (CF_) goto L_10209594;
  /* 1020963e std */ c->df = 1;
  /* 1020963f rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10209641 cld */ c->df = 0;
  /* 10209642 jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096af:;
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209668(CPU *c) {
  NATIVE_HOOK(0x10209668u) REGS; LOADALL;
L_10209668:;
  /* 10209668 scasd eax, dword ptr es:[edi] */ { u32 st_ = c->df ? (u32)-4 : 4u; u32 a_ = eax, b_ = M32(edi); edi += st_; SETFC(OP_SUB, a_, b_, (a_ - b_) & 0xffffffffu, 4); }
  /* 10209669 xchg esi, eax */ { u32 t_ = esi; esi = (u32)(eax); eax = (u32)(t_); }
  /* 1020966a and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1020966c mov eax, dword ptr [esi + ecx*4 + 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10209670 mov dword ptr [edi + ecx*4 + 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10209674 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 10209678 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 1020967c mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 10209680 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 10209684 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209688 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020966c(CPU *c) {
  NATIVE_HOOK(0x1020966cu) REGS; LOADALL;
L_1020966c:;
  /* 1020966c mov eax, dword ptr [esi + ecx*4 + 0x1c] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10209670 mov dword ptr [edi + ecx*4 + 0x1c], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10209674 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 10209678 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 1020967c mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 10209680 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 10209684 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209688 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209674(CPU *c) {
  NATIVE_HOOK(0x10209674u) REGS; LOADALL;
L_10209674:;
  /* 10209674 mov eax, dword ptr [esi + ecx*4 + 0x18] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x18u); eax = (u32)(M32(m_)); }
  /* 10209678 mov dword ptr [edi + ecx*4 + 0x18], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x18u); M32(m_) = (u32)(eax); }
  /* 1020967c mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 10209680 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 10209684 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209688 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020967c(CPU *c) {
  NATIVE_HOOK(0x1020967cu) REGS; LOADALL;
L_1020967c:;
  /* 1020967c mov eax, dword ptr [esi + ecx*4 + 0x14] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x14u); eax = (u32)(M32(m_)); }
  /* 10209680 mov dword ptr [edi + ecx*4 + 0x14], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x14u); M32(m_) = (u32)(eax); }
  /* 10209684 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209688 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209684(CPU *c) {
  NATIVE_HOOK(0x10209684u) REGS; LOADALL;
L_10209684:;
  /* 10209684 mov eax, dword ptr [esi + ecx*4 + 0x10] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209688 mov dword ptr [edi + ecx*4 + 0x10], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020968c(CPU *c) {
  NATIVE_HOOK(0x1020968cu) REGS; LOADALL;
L_1020968c:;
  /* 1020968c mov eax, dword ptr [esi + ecx*4 + 0xc] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209690 mov dword ptr [edi + ecx*4 + 0xc], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0xcu); M32(m_) = (u32)(eax); }
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209694(CPU *c) {
  NATIVE_HOOK(0x10209694u) REGS; LOADALL;
L_10209694:;
  /* 10209694 mov eax, dword ptr [esi + ecx*4 + 8] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209698 mov dword ptr [edi + ecx*4 + 8], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); M32(m_) = (u32)(eax); }
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020969c(CPU *c) {
  NATIVE_HOOK(0x1020969cu) REGS; LOADALL;
L_1020969c:;
  /* 1020969c mov eax, dword ptr [esi + ecx*4 + 4] */ { const u32 m_ = (u32)(esi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 102096a0 mov dword ptr [edi + ecx*4 + 4], eax */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); M32(m_) = (u32)(eax); }
  /* 102096a4 lea eax, [ecx*4] */ eax = (u32)((u32)(ecx * 4u));
  /* 102096ab add esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 102096ad add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102096af(CPU *c) {
  NATIVE_HOOK(0x102096afu) REGS; LOADALL;
L_102096af:;
  /* 102096af jmp dword ptr [edx*4 + 0x102096b8] */ { const u32 m_ = (u32)(edx * 4u + 0x102096b8u); u32 t_ = M32(m_); switch (t_) { case 0x102096c8u: goto L_102096c8; case 0x102096d0u: goto L_102096d0; case 0x102096e0u: goto L_102096e0; case 0x102096f4u: goto L_102096f4; default: SAVEALL; call_ind(c, t_); return; } }
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102096b8(CPU *c) {
  NATIVE_HOOK(0x102096b8u) REGS; LOADALL;
L_102096b8:;
  /* 102096b8 enter 0x2096, 0x10 */ TRAP(0x102096b8u, "unimpl enter 0x2096, 0x10");
  /* 102096bc rcl byte ptr [esi - 0x691fefe0] */ { const u32 m_ = (u32)(esi + 0x96e01020u); u32 n_ = (1u) & 31u; if (n_) { u32 a_ = M8(m_); u32 r_ = a_, cf_ = CF_; u32 of0_ = ((a_ >> 7) ^ cf_) & 1u; for (u32 j_ = n_ % 9u; j_; j_--) { u32 hi_ = (r_ >> 7) & 1u; r_ = ((r_ << 1) | cf_) & 0xffu; cf_ = hi_; } u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | ((((r_ >> 7) ^ cf_) & 1u) << 11); SETRAW(e_); M8(m_) = (u8)(r_); } }
  /* 102096c2 and byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 102096c4 hlt */ TRAP(0x102096c4u, "hlt");
}

void F_102096c8(CPU *c) {
  NATIVE_HOOK(0x102096c8u) REGS; LOADALL;
L_102096c8:;
  /* 102096c8 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096cb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096cc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096cd leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102096d0(CPU *c) {
  NATIVE_HOOK(0x102096d0u) REGS; LOADALL;
L_102096d0:;
  /* 102096d0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096d3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096d6 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096d9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096da pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096db leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096dc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102096e0(CPU *c) {
  NATIVE_HOOK(0x102096e0u) REGS; LOADALL;
L_102096e0:;
  /* 102096e0 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e3 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096e6 mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096e9 mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096ec mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102096ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102096f0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102096f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 102096f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102096f4(CPU *c) {
  NATIVE_HOOK(0x102096f4u) REGS; LOADALL;
L_102096f4:;
  /* 102096f4 mov al, byte ptr [esi + 3] */ { const u32 m_ = (u32)(esi + 0x3u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096f7 mov byte ptr [edi + 3], al */ { const u32 m_ = (u32)(edi + 0x3u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102096fa mov al, byte ptr [esi + 2] */ { const u32 m_ = (u32)(esi + 0x2u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 102096fd mov byte ptr [edi + 2], al */ { const u32 m_ = (u32)(edi + 0x2u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209700 mov al, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10209703 mov byte ptr [edi + 1], al */ { const u32 m_ = (u32)(edi + 0x1u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10209706 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10209709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020970a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020970b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020970c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020970d(CPU *c) {
  NATIVE_HOOK(0x1020970du) REGS; LOADALL;
L_1020970d:;
  /* 1020970d call 0x10206441 */ esp -= 4; M32(esp) = 0x10209712u; SAVEALL; F_10206441(c); ABI_CHECK(0x10206441u, 0x1020970du); RETCHK(0x10209712u, 0x1020970du); LOADALL;
  /* 10209712 add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209715 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209716(CPU *c) {
  NATIVE_HOOK(0x10209716u) REGS; LOADALL;
L_10209716:;
  /* 10209716 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209717 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1020971b test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020971d je 0x102098a4 */ if (ZF_) goto L_102098a4;
  /* 10209723 push dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209726 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020972bu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209726u); RETCHK(0x1020972bu, 0x10209726u); LOADALL;
  /* 1020972b push dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020972e call 0x1020572e */ esp -= 4; M32(esp) = 0x10209733u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020972eu); RETCHK(0x10209733u, 0x1020972eu); LOADALL;
  /* 10209733 push dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209736 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020973bu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209736u); RETCHK(0x1020973bu, 0x10209736u); LOADALL;
  /* 1020973b push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020973e call 0x1020572e */ esp -= 4; M32(esp) = 0x10209743u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020973eu); RETCHK(0x10209743u, 0x1020973eu); LOADALL;
  /* 10209743 push dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209746 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020974bu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209746u); RETCHK(0x1020974bu, 0x10209746u); LOADALL;
  /* 1020974b push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020974e call 0x1020572e */ esp -= 4; M32(esp) = 0x10209753u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020974eu); RETCHK(0x10209753u, 0x1020974eu); LOADALL;
  /* 10209753 push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209755 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020975au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209755u); RETCHK(0x1020975au, 0x10209755u); LOADALL;
  /* 1020975a push dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020975d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209762u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020975du); RETCHK(0x10209762u, 0x1020975du); LOADALL;
  /* 10209762 push dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209765 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020976au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209765u); RETCHK(0x1020976au, 0x10209765u); LOADALL;
  /* 1020976a push dword ptr [esi + 0x28] */ { const u32 m_ = (u32)(esi + 0x28u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020976d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209772u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020976du); RETCHK(0x10209772u, 0x1020976du); LOADALL;
  /* 10209772 push dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209775 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020977au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209775u); RETCHK(0x1020977au, 0x10209775u); LOADALL;
  /* 1020977a push dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020977d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209782u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020977du); RETCHK(0x10209782u, 0x1020977du); LOADALL;
  /* 10209782 push dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209785 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020978au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209785u); RETCHK(0x1020978au, 0x10209785u); LOADALL;
  /* 1020978a push dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020978d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209792u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020978du); RETCHK(0x10209792u, 0x1020978du); LOADALL;
  /* 10209792 push dword ptr [esi + 0x38] */ { const u32 m_ = (u32)(esi + 0x38u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209795 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020979au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209795u); RETCHK(0x1020979au, 0x10209795u); LOADALL;
  /* 1020979a push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020979d call 0x1020572e */ esp -= 4; M32(esp) = 0x102097a2u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020979du); RETCHK(0x102097a2u, 0x1020979du); LOADALL;
  /* 102097a2 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102097a5 push dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097a8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097adu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097a8u); RETCHK(0x102097adu, 0x102097a8u); LOADALL;
  /* 102097ad push dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097b0 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097b5u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097b0u); RETCHK(0x102097b5u, 0x102097b0u); LOADALL;
  /* 102097b5 push dword ptr [esi + 0x48] */ { const u32 m_ = (u32)(esi + 0x48u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097b8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097bdu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097b8u); RETCHK(0x102097bdu, 0x102097b8u); LOADALL;
  /* 102097bd push dword ptr [esi + 0x4c] */ { const u32 m_ = (u32)(esi + 0x4cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097c0 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097c5u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097c0u); RETCHK(0x102097c5u, 0x102097c0u); LOADALL;
  /* 102097c5 push dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097c8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097cdu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097c8u); RETCHK(0x102097cdu, 0x102097c8u); LOADALL;
  /* 102097cd push dword ptr [esi + 0x54] */ { const u32 m_ = (u32)(esi + 0x54u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097d0 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097d5u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097d0u); RETCHK(0x102097d5u, 0x102097d0u); LOADALL;
  /* 102097d5 push dword ptr [esi + 0x58] */ { const u32 m_ = (u32)(esi + 0x58u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097d8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097ddu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097d8u); RETCHK(0x102097ddu, 0x102097d8u); LOADALL;
  /* 102097dd push dword ptr [esi + 0x5c] */ { const u32 m_ = (u32)(esi + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097e0 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097e5u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097e0u); RETCHK(0x102097e5u, 0x102097e0u); LOADALL;
  /* 102097e5 push dword ptr [esi + 0x60] */ { const u32 m_ = (u32)(esi + 0x60u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097e8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097edu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097e8u); RETCHK(0x102097edu, 0x102097e8u); LOADALL;
  /* 102097ed push dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097f0 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097f5u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097f0u); RETCHK(0x102097f5u, 0x102097f0u); LOADALL;
  /* 102097f5 push dword ptr [esi + 0x68] */ { const u32 m_ = (u32)(esi + 0x68u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 102097f8 call 0x1020572e */ esp -= 4; M32(esp) = 0x102097fdu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102097f8u); RETCHK(0x102097fdu, 0x102097f8u); LOADALL;
  /* 102097fd push dword ptr [esi + 0x6c] */ { const u32 m_ = (u32)(esi + 0x6cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209800 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209805u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209800u); RETCHK(0x10209805u, 0x10209800u); LOADALL;
  /* 10209805 push dword ptr [esi + 0x70] */ { const u32 m_ = (u32)(esi + 0x70u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209808 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020980du; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209808u); RETCHK(0x1020980du, 0x10209808u); LOADALL;
  /* 1020980d push dword ptr [esi + 0x74] */ { const u32 m_ = (u32)(esi + 0x74u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209810 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209815u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209810u); RETCHK(0x10209815u, 0x10209810u); LOADALL;
  /* 10209815 push dword ptr [esi + 0x78] */ { const u32 m_ = (u32)(esi + 0x78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209818 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020981du; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209818u); RETCHK(0x1020981du, 0x10209818u); LOADALL;
  /* 1020981d push dword ptr [esi + 0x7c] */ { const u32 m_ = (u32)(esi + 0x7cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209820 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209825u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209820u); RETCHK(0x10209825u, 0x10209820u); LOADALL;
  /* 10209825 add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10209828 push dword ptr [esi + 0x80] */ { const u32 m_ = (u32)(esi + 0x80u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020982e call 0x1020572e */ esp -= 4; M32(esp) = 0x10209833u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020982eu); RETCHK(0x10209833u, 0x1020982eu); LOADALL;
  /* 10209833 push dword ptr [esi + 0x84] */ { const u32 m_ = (u32)(esi + 0x84u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209839 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020983eu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209839u); RETCHK(0x1020983eu, 0x10209839u); LOADALL;
  /* 1020983e push dword ptr [esi + 0x88] */ { const u32 m_ = (u32)(esi + 0x88u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209844 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209849u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209844u); RETCHK(0x10209849u, 0x10209844u); LOADALL;
  /* 10209849 push dword ptr [esi + 0x8c] */ { const u32 m_ = (u32)(esi + 0x8cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020984f call 0x1020572e */ esp -= 4; M32(esp) = 0x10209854u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020984fu); RETCHK(0x10209854u, 0x1020984fu); LOADALL;
  /* 10209854 push dword ptr [esi + 0x90] */ { const u32 m_ = (u32)(esi + 0x90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020985a call 0x1020572e */ esp -= 4; M32(esp) = 0x1020985fu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020985au); RETCHK(0x1020985fu, 0x1020985au); LOADALL;
  /* 1020985f push dword ptr [esi + 0x94] */ { const u32 m_ = (u32)(esi + 0x94u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209865 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020986au; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209865u); RETCHK(0x1020986au, 0x10209865u); LOADALL;
  /* 1020986a push dword ptr [esi + 0x98] */ { const u32 m_ = (u32)(esi + 0x98u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209870 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209875u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209870u); RETCHK(0x10209875u, 0x10209870u); LOADALL;
  /* 10209875 push dword ptr [esi + 0x9c] */ { const u32 m_ = (u32)(esi + 0x9cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020987b call 0x1020572e */ esp -= 4; M32(esp) = 0x10209880u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020987bu); RETCHK(0x10209880u, 0x1020987bu); LOADALL;
  /* 10209880 push dword ptr [esi + 0xa0] */ { const u32 m_ = (u32)(esi + 0xa0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209886 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020988bu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209886u); RETCHK(0x1020988bu, 0x10209886u); LOADALL;
  /* 1020988b push dword ptr [esi + 0xa4] */ { const u32 m_ = (u32)(esi + 0xa4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209891 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209896u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209891u); RETCHK(0x10209896u, 0x10209891u); LOADALL;
  /* 10209896 push dword ptr [esi + 0xa8] */ { const u32 m_ = (u32)(esi + 0xa8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020989c call 0x1020572e */ esp -= 4; M32(esp) = 0x102098a1u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020989cu); RETCHK(0x102098a1u, 0x1020989cu); LOADALL;
  /* 102098a1 add esp, 0x2c */ { u32 a_ = esp, b_ = 0x2cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_102098a4:;
  /* 102098a4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102098a5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_102098a6(CPU *c) {
  NATIVE_HOOK(0x102098a6u) REGS; LOADALL;
L_102098a6:;
  /* 102098a6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102098a7 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 102098ab test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 102098ad je 0x10209903 */ if (ZF_) goto L_10209903;
  /* 102098af mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 102098b1 mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 102098b7 cmp eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098b9 je 0x102098ca */ if (ZF_) goto L_102098ca;
  /* 102098bb cmp eax, dword ptr [0x1020d7a4] */ { const u32 m_ = (u32)(0x1020d7a4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098c1 je 0x102098ca */ if (ZF_) goto L_102098ca;
  /* 102098c3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102098c4 call 0x1020572e */ esp -= 4; M32(esp) = 0x102098c9u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102098c4u); RETCHK(0x102098c9u, 0x102098c4u); LOADALL;
  /* 102098c9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_102098ca:;
  /* 102098ca mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 102098cd mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 102098d3 cmp eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098d6 je 0x102098e7 */ if (ZF_) goto L_102098e7;
  /* 102098d8 cmp eax, dword ptr [0x1020d7a8] */ { const u32 m_ = (u32)(0x1020d7a8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098de je 0x102098e7 */ if (ZF_) goto L_102098e7;
  /* 102098e0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102098e1 call 0x1020572e */ esp -= 4; M32(esp) = 0x102098e6u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102098e1u); RETCHK(0x102098e6u, 0x102098e1u); LOADALL;
  /* 102098e6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_102098e7:;
  /* 102098e7 mov esi, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); esi = (u32)(M32(m_)); }
  /* 102098ea mov eax, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); eax = (u32)(M32(m_)); }
  /* 102098ef cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098f2 je 0x10209903 */ if (ZF_) goto L_10209903;
  /* 102098f4 cmp esi, dword ptr [0x1020d7ac] */ { const u32 m_ = (u32)(0x1020d7acu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102098fa je 0x10209903 */ if (ZF_) goto L_10209903;
  /* 102098fc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102098fd call 0x1020572e */ esp -= 4; M32(esp) = 0x10209902u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102098fdu); RETCHK(0x10209902u, 0x102098fdu); LOADALL;
  /* 10209902 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209903:;
  /* 10209903 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10209904 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209905(CPU *c) {
  NATIVE_HOOK(0x10209905u) REGS; LOADALL;
L_10209905:;
  /* 10209905 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209906 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1020990a test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020990c je 0x102099dc */ if (ZF_) goto L_102099dc;
  /* 10209912 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10209915 mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 1020991b cmp eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020991e je 0x1020992f */ if (ZF_) goto L_1020992f;
  /* 10209920 cmp eax, dword ptr [0x1020d7b0] */ { const u32 m_ = (u32)(0x1020d7b0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209926 je 0x1020992f */ if (ZF_) goto L_1020992f;
  /* 10209928 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209929 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020992eu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209929u); RETCHK(0x1020992eu, 0x10209929u); LOADALL;
  /* 1020992e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020992f:;
  /* 1020992f mov eax, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); eax = (u32)(M32(m_)); }
  /* 10209932 mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 10209938 cmp eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020993b je 0x1020994c */ if (ZF_) goto L_1020994c;
  /* 1020993d cmp eax, dword ptr [0x1020d7b4] */ { const u32 m_ = (u32)(0x1020d7b4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209943 je 0x1020994c */ if (ZF_) goto L_1020994c;
  /* 10209945 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209946 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020994bu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209946u); RETCHK(0x1020994bu, 0x10209946u); LOADALL;
  /* 1020994b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020994c:;
  /* 1020994c mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 1020994f mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 10209955 cmp eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209958 je 0x10209969 */ if (ZF_) goto L_10209969;
  /* 1020995a cmp eax, dword ptr [0x1020d7b8] */ { const u32 m_ = (u32)(0x1020d7b8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209960 je 0x10209969 */ if (ZF_) goto L_10209969;
  /* 10209962 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209963 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209968u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209963u); RETCHK(0x10209968u, 0x10209963u); LOADALL;
  /* 10209968 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209969:;
  /* 10209969 mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 1020996c mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 10209972 cmp eax, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209975 je 0x10209986 */ if (ZF_) goto L_10209986;
  /* 10209977 cmp eax, dword ptr [0x1020d7bc] */ { const u32 m_ = (u32)(0x1020d7bcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020997d je 0x10209986 */ if (ZF_) goto L_10209986;
  /* 1020997f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209980 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209985u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209980u); RETCHK(0x10209985u, 0x10209980u); LOADALL;
  /* 10209985 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209986:;
  /* 10209986 mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10209989 mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 1020998f cmp eax, dword ptr [ecx + 0x1c] */ { const u32 m_ = (u32)(ecx + 0x1cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209992 je 0x102099a3 */ if (ZF_) goto L_102099a3;
  /* 10209994 cmp eax, dword ptr [0x1020d7c0] */ { const u32 m_ = (u32)(0x1020d7c0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020999a je 0x102099a3 */ if (ZF_) goto L_102099a3;
  /* 1020999c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020999d call 0x1020572e */ esp -= 4; M32(esp) = 0x102099a2u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020999du); RETCHK(0x102099a2u, 0x1020999du); LOADALL;
  /* 102099a2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_102099a3:;
  /* 102099a3 mov eax, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); eax = (u32)(M32(m_)); }
  /* 102099a6 mov ecx, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); ecx = (u32)(M32(m_)); }
  /* 102099ac cmp eax, dword ptr [ecx + 0x20] */ { const u32 m_ = (u32)(ecx + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102099af je 0x102099c0 */ if (ZF_) goto L_102099c0;
  /* 102099b1 cmp eax, dword ptr [0x1020d7c4] */ { const u32 m_ = (u32)(0x1020d7c4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102099b7 je 0x102099c0 */ if (ZF_) goto L_102099c0;
  /* 102099b9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102099ba call 0x1020572e */ esp -= 4; M32(esp) = 0x102099bfu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102099bau); RETCHK(0x102099bfu, 0x102099bau); LOADALL;
  /* 102099bf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_102099c0:;
  /* 102099c0 mov esi, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); esi = (u32)(M32(m_)); }
  /* 102099c3 mov eax, dword ptr [0x1020d7d4] */ { const u32 m_ = (u32)(0x1020d7d4u); eax = (u32)(M32(m_)); }
  /* 102099c8 cmp esi, dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102099cb je 0x102099dc */ if (ZF_) goto L_102099dc;
  /* 102099cd cmp esi, dword ptr [0x1020d7c8] */ { const u32 m_ = (u32)(0x1020d7c8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 102099d3 je 0x102099dc */ if (ZF_) goto L_102099dc;
  /* 102099d5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102099d6 call 0x1020572e */ esp -= 4; M32(esp) = 0x102099dbu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x102099d6u); RETCHK(0x102099dbu, 0x102099d6u); LOADALL;
  /* 102099db pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_102099dc:;
  /* 102099dc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102099dd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209ae8(CPU *c) {
  NATIVE_HOOK(0x10209ae8u) REGS; LOADALL;
L_10209ae8:;
  /* 10209ae8 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 10209aea push 0x1020c158 */ { u32 v_ = 0x1020c158u; esp -= 4; M32(esp) = v_; }
  /* 10209aef call 0x10205950 */ esp -= 4; M32(esp) = 0x10209af4u; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10209aefu); RETCHK(0x10209af4u, 0x10209aefu); LOADALL;
  /* 10209af4 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10209af6 cmp dword ptr [0x1020dccc], esi */ { const u32 m_ = (u32)(0x1020dcccu); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209afc jne 0x10209b33 */ if (!ZF_) goto L_10209b33;
  /* 10209afe lea eax, [ebp - 0x1c] */ eax = (u32)((u32)(ebp + 0xffffffe4u));
  /* 10209b01 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209b02 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10209b04 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209b05 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209b06 push 0x1020c154 */ { u32 v_ = 0x1020c154u; esp -= 4; M32(esp) = v_; }
  /* 10209b0b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209b0c call dword ptr [0x1020b0dc] */ { const u32 m_ = (u32)(0x1020b0dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209b12u; SAVEALL; call_ind(c, t_); RETCHK(0x10209b12u, 0x10209b0cu); LOADALL; }
  /* 10209b12 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209b14 je 0x10209b1e */ if (ZF_) goto L_10209b1e;
  /* 10209b16 mov dword ptr [0x1020dccc], edi */ { const u32 m_ = (u32)(0x1020dcccu); M32(m_) = (u32)(edi); }
  /* 10209b1c jmp 0x10209b33 */ goto L_10209b33;
L_10209b1e:;
  /* 10209b1e call dword ptr [0x1020b03c] */ { const u32 m_ = (u32)(0x1020b03cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209b24u; SAVEALL; call_ind(c, t_); RETCHK(0x10209b24u, 0x10209b1eu); LOADALL; }
  /* 10209b24 cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b27 jne 0x10209b33 */ if (!ZF_) goto L_10209b33;
  /* 10209b29 mov dword ptr [0x1020dccc], 2 */ { const u32 m_ = (u32)(0x1020dcccu); M32(m_) = (u32)(0x2u); }
L_10209b33:;
  /* 10209b33 mov eax, dword ptr [0x1020dccc] */ { const u32 m_ = (u32)(0x1020dcccu); eax = (u32)(M32(m_)); }
  /* 10209b38 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b3b je 0x10209c2b */ if (ZF_) goto L_10209c2b;
  /* 10209b41 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b43 je 0x10209c2b */ if (ZF_) goto L_10209c2b;
  /* 10209b49 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b4c jne 0x10209c51 */ if (!ZF_) goto L_10209c51;
  /* 10209b52 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 10209b55 mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 10209b58 cmp dword ptr [ebp + 0x18], esi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b5b jne 0x10209b65 */ if (!ZF_) goto L_10209b65;
  /* 10209b5d mov eax, dword ptr [0x1020dcc4] */ { const u32 m_ = (u32)(0x1020dcc4u); eax = (u32)(M32(m_)); }
  /* 10209b62 mov dword ptr [ebp + 0x18], eax */ { const u32 m_ = (u32)(ebp + 0x18u); M32(m_) = (u32)(eax); }
L_10209b65:;
  /* 10209b65 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209b66 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209b67 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209b6a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209b6d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209b6f cmp dword ptr [ebp + 0x20], esi */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209b72 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 10209b75 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 10209b7c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209b7d push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209b80 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209b86u; SAVEALL; call_ind(c, t_); RETCHK(0x10209b86u, 0x10209b80u); LOADALL; }
  /* 10209b86 mov edi, eax */ { edi = (u32)(eax); }
  /* 10209b88 mov dword ptr [ebp - 0x28], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(edi); }
  /* 10209b8b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209b8d je 0x10209c51 */ if (ZF_) goto L_10209c51;
  /* 10209b93 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209b97 lea ebx, [edi + edi] */ ebx = (u32)((u32)(edi + edi));
  /* 10209b9a mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10209b9c add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209b9f and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209ba2 call 0x10204f80 */ esp -= 4; M32(esp) = 0x10209ba7u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x10209ba2u); RETCHK(0x10209ba7u, 0x10209ba2u); LOADALL;
  /* 10209ba7 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10209baa mov esi, esp */ { esi = (u32)(esp); }
  /* 10209bac mov dword ptr [ebp - 0x2c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(esi); }
  /* 10209baf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209bb0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10209bb2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209bb3 call 0x102092d0 */ esp -= 4; M32(esp) = 0x10209bb8u; SAVEALL; F_102092d0(c); ABI_CHECK(0x102092d0u, 0x10209bb3u); RETCHK(0x10209bb8u, 0x10209bb3u); LOADALL;
  /* 10209bb8 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10209bbb or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209bbf jmp 0x10209bd6 */ goto L_10209bd6;
L_10209bd6:;
  /* 10209bd6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209bd8 jne 0x10209bf1 */ if (!ZF_) goto L_10209bf1;
  /* 10209bda push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209bdb push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 10209bdd call 0x10206973 */ esp -= 4; M32(esp) = 0x10209be2u; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x10209bddu); RETCHK(0x10209be2u, 0x10209bddu); LOADALL;
  /* 10209be2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209be3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209be4 mov esi, eax */ { esi = (u32)(eax); }
  /* 10209be6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209be8 je 0x10209c51 */ if (ZF_) goto L_10209c51;
  /* 10209bea mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_10209bf1:;
  /* 10209bf1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209bf2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209bf3 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bf6 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bf9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10209bfb push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bfe call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209c04u; SAVEALL; call_ind(c, t_); RETCHK(0x10209c04u, 0x10209bfeu); LOADALL; }
  /* 10209c04 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209c06 je 0x10209c19 */ if (ZF_) goto L_10209c19;
  /* 10209c08 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c0b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209c0c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209c0d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c10 call dword ptr [0x1020b0dc] */ { const u32 m_ = (u32)(0x1020b0dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209c16u; SAVEALL; call_ind(c, t_); RETCHK(0x10209c16u, 0x10209c10u); LOADALL; }
  /* 10209c16 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_10209c19:;
  /* 10209c19 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209c1d je 0x10209c26 */ if (ZF_) goto L_10209c26;
  /* 10209c1f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209c20 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209c25u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209c20u); RETCHK(0x10209c25u, 0x10209c20u); LOADALL;
  /* 10209c25 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209c26:;
  /* 10209c26 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 10209c29 jmp 0x10209c99 */ goto L_10209c99;
L_10209c2b:;
  /* 10209c2b mov ebx, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); ebx = (u32)(M32(m_)); }
  /* 10209c2e cmp ebx, esi */ { u32 a_ = ebx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209c30 jne 0x10209c38 */ if (!ZF_) goto L_10209c38;
  /* 10209c32 mov ebx, dword ptr [0x1020dcb4] */ { const u32 m_ = (u32)(0x1020dcb4u); ebx = (u32)(M32(m_)); }
L_10209c38:;
  /* 10209c38 mov edi, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); edi = (u32)(M32(m_)); }
  /* 10209c3b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209c3d jne 0x10209c45 */ if (!ZF_) goto L_10209c45;
  /* 10209c3f mov edi, dword ptr [0x1020dcc4] */ { const u32 m_ = (u32)(0x1020dcc4u); edi = (u32)(M32(m_)); }
L_10209c45:;
  /* 10209c45 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209c46 call 0x1020a679 */ esp -= 4; M32(esp) = 0x10209c4bu; SAVEALL; F_1020a679(c); ABI_CHECK(0x1020a679u, 0x10209c46u); RETCHK(0x10209c4bu, 0x10209c46u); LOADALL;
  /* 10209c4b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209c4c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209c4f jne 0x10209c55 */ if (!ZF_) goto L_10209c55;
L_10209c51:;
  /* 10209c51 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209c53 jmp 0x10209c99 */ goto L_10209c99;
L_10209c55:;
  /* 10209c55 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209c57 je 0x10209c77 */ if (ZF_) goto L_10209c77;
  /* 10209c59 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10209c5b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10209c5d lea ecx, [ebp + 0x10] */ ecx = (u32)((u32)(ebp + 0x10u));
  /* 10209c60 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10209c61 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c64 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209c65 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209c66 call 0x1020a6bc */ esp -= 4; M32(esp) = 0x10209c6bu; SAVEALL; F_1020a6bc(c); ABI_CHECK(0x1020a6bcu, 0x10209c66u); RETCHK(0x10209c6bu, 0x10209c66u); LOADALL;
  /* 10209c6b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10209c6e mov esi, eax */ { esi = (u32)(eax); }
  /* 10209c70 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209c72 je 0x10209c51 */ if (ZF_) goto L_10209c51;
  /* 10209c74 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
L_10209c77:;
  /* 10209c77 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c7a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c7d push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c80 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c83 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209c84 call dword ptr [0x1020b0d4] */ { const u32 m_ = (u32)(0x1020b0d4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209c8au; SAVEALL; call_ind(c, t_); RETCHK(0x10209c8au, 0x10209c84u); LOADALL; }
  /* 10209c8a mov edi, eax */ { edi = (u32)(eax); }
  /* 10209c8c test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209c8e je 0x10209c97 */ if (ZF_) goto L_10209c97;
  /* 10209c90 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209c91 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209c96u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209c91u); RETCHK(0x10209c96u, 0x10209c91u); LOADALL;
  /* 10209c96 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209c97:;
  /* 10209c97 mov eax, edi */ { eax = (u32)(edi); }
L_10209c99:;
  /* 10209c99 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 10209c9c call 0x1020598b */ esp -= 4; M32(esp) = 0x10209ca1u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x10209c9cu); RETCHK(0x10209ca1u, 0x10209c9cu); LOADALL;
  /* 10209ca1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209bc1(CPU *c) {
  NATIVE_HOOK(0x10209bc1u) REGS; LOADALL;
L_10209bc1:;
  /* 10209bc1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209bc3 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209bc4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209bc5(CPU *c) {
  NATIVE_HOOK(0x10209bc5u) REGS; LOADALL;
L_10209bc5:;
  /* 10209bc5 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10209bc8 call 0x1020a50e */ esp -= 4; M32(esp) = 0x10209bcdu; SAVEALL; F_1020a50e(c); ABI_CHECK(0x1020a50eu, 0x10209bc8u); RETCHK(0x10209bcdu, 0x10209bc8u); LOADALL;
  /* 10209bcd xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10209bcf or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209bd3 mov edi, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); edi = (u32)(M32(m_)); }
  /* 10209bd6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209bd8 jne 0x10209bf1 */ if (!ZF_) goto L_10209bf1;
  /* 10209bda push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209bdb push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 10209bdd call 0x10206973 */ esp -= 4; M32(esp) = 0x10209be2u; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x10209bddu); RETCHK(0x10209be2u, 0x10209bddu); LOADALL;
  /* 10209be2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209be3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209be4 mov esi, eax */ { esi = (u32)(eax); }
  /* 10209be6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209be8 je 0x10209c51 */ if (ZF_) goto L_10209c51;
  /* 10209bea mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_10209bf1:;
  /* 10209bf1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209bf2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209bf3 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bf6 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bf9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10209bfb push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209bfe call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209c04u; SAVEALL; call_ind(c, t_); RETCHK(0x10209c04u, 0x10209bfeu); LOADALL; }
  /* 10209c04 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209c06 je 0x10209c19 */ if (ZF_) goto L_10209c19;
  /* 10209c08 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c0b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209c0c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209c0d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209c10 call dword ptr [0x1020b0dc] */ { const u32 m_ = (u32)(0x1020b0dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209c16u; SAVEALL; call_ind(c, t_); RETCHK(0x10209c16u, 0x10209c10u); LOADALL; }
  /* 10209c16 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_10209c19:;
  /* 10209c19 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209c1d je 0x10209c26 */ if (ZF_) goto L_10209c26;
  /* 10209c1f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209c20 call 0x1020572e */ esp -= 4; M32(esp) = 0x10209c25u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209c20u); RETCHK(0x10209c25u, 0x10209c20u); LOADALL;
  /* 10209c25 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209c26:;
  /* 10209c26 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 10209c29 jmp 0x10209c99 */ goto L_10209c99;
L_10209c51:;
  /* 10209c51 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209c53 jmp 0x10209c99 */ goto L_10209c99;
L_10209c99:;
  /* 10209c99 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 10209c9c call 0x1020598b */ esp -= 4; M32(esp) = 0x10209ca1u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x10209c9cu); RETCHK(0x10209ca1u, 0x10209c9cu); LOADALL;
  /* 10209ca1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209d30(CPU *c) {
  NATIVE_HOOK(0x10209d30u) REGS; LOADALL;
L_10209d30:;
  /* 10209d30 push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 10209d32 push 0x1020c168 */ { u32 v_ = 0x1020c168u; esp -= 4; M32(esp) = v_; }
  /* 10209d37 call 0x10205950 */ esp -= 4; M32(esp) = 0x10209d3cu; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x10209d37u); RETCHK(0x10209d3cu, 0x10209d37u); LOADALL;
  /* 10209d3c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10209d3e cmp dword ptr [0x1020dcf4], ebx */ { const u32 m_ = (u32)(0x1020dcf4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209d44 jne 0x10209d7e */ if (!ZF_) goto L_10209d7e;
  /* 10209d46 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209d47 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209d48 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10209d4a inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209d4b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209d4c push 0x1020c154 */ { u32 v_ = 0x1020c154u; esp -= 4; M32(esp) = v_; }
  /* 10209d51 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 10209d56 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209d57 call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209d5du; SAVEALL; call_ind(c, t_); RETCHK(0x10209d5du, 0x10209d57u); LOADALL; }
  /* 10209d5d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209d5f je 0x10209d69 */ if (ZF_) goto L_10209d69;
  /* 10209d61 mov dword ptr [0x1020dcf4], esi */ { const u32 m_ = (u32)(0x1020dcf4u); M32(m_) = (u32)(esi); }
  /* 10209d67 jmp 0x10209d7e */ goto L_10209d7e;
L_10209d69:;
  /* 10209d69 call dword ptr [0x1020b03c] */ { const u32 m_ = (u32)(0x1020b03cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209d6fu; SAVEALL; call_ind(c, t_); RETCHK(0x10209d6fu, 0x10209d69u); LOADALL; }
  /* 10209d6f cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209d72 jne 0x10209d7e */ if (!ZF_) goto L_10209d7e;
  /* 10209d74 mov dword ptr [0x1020dcf4], 2 */ { const u32 m_ = (u32)(0x1020dcf4u); M32(m_) = (u32)(0x2u); }
L_10209d7e:;
  /* 10209d7e cmp dword ptr [ebp + 0x14], ebx */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209d81 jle 0x10209d9e */ if ((ZF_|LT_)) goto L_10209d9e;
  /* 10209d83 mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 10209d86 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
L_10209d89:;
  /* 10209d89 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10209d8a cmp byte ptr [eax], bl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10209d8c je 0x10209d96 */ if (ZF_) goto L_10209d96;
  /* 10209d8e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209d8f cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209d91 jne 0x10209d89 */ if (!ZF_) goto L_10209d89;
  /* 10209d93 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_10209d96:;
  /* 10209d96 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209d99 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209d9b add dword ptr [ebp + 0x14], eax */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
L_10209d9e:;
  /* 10209d9e mov eax, dword ptr [0x1020dcf4] */ { const u32 m_ = (u32)(0x1020dcf4u); eax = (u32)(M32(m_)); }
  /* 10209da3 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209da6 je 0x10209f88 */ if (ZF_) goto L_10209f88;
  /* 10209dac cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209dae je 0x10209f88 */ if (ZF_) goto L_10209f88;
  /* 10209db4 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209db7 jne 0x10209fbb */ if (!ZF_) goto L_10209fbb;
  /* 10209dbd xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10209dbf mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10209dc2 mov dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(ebx); }
  /* 10209dc5 mov dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(ebx); }
  /* 10209dc8 cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209dcb jne 0x10209dd5 */ if (!ZF_) goto L_10209dd5;
  /* 10209dcd mov eax, dword ptr [0x1020dcc4] */ { const u32 m_ = (u32)(0x1020dcc4u); eax = (u32)(M32(m_)); }
  /* 10209dd2 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_10209dd5:;
  /* 10209dd5 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209dd6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209dd7 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209dda push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ddd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209ddf cmp dword ptr [ebp + 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0x24u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209de2 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 10209de5 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 10209dec push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209ded push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209df0 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209df6u; SAVEALL; call_ind(c, t_); RETCHK(0x10209df6u, 0x10209df0u); LOADALL; }
  /* 10209df6 mov esi, eax */ { esi = (u32)(eax); }
  /* 10209df8 mov dword ptr [ebp - 0x30], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(esi); }
  /* 10209dfb cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209dfd je 0x10209fbb */ if (ZF_) goto L_10209fbb;
  /* 10209e03 mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10209e0a lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10209e0d add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209e10 and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209e13 call 0x10204f80 */ esp -= 4; M32(esp) = 0x10209e18u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x10209e13u); RETCHK(0x10209e18u, 0x10209e13u); LOADALL;
  /* 10209e18 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10209e1b mov eax, esp */ { eax = (u32)(esp); }
  /* 10209e1d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10209e20 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209e24 jmp 0x10209e41 */ goto L_10209e41;
L_10209e41:;
  /* 10209e41 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e44 jne 0x10209e62 */ if (!ZF_) goto L_10209e62;
  /* 10209e46 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10209e49 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209e4a call 0x10205b4c */ esp -= 4; M32(esp) = 0x10209e4fu; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209e4au); RETCHK(0x10209e4fu, 0x10209e4au); LOADALL;
  /* 10209e4f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209e50 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10209e53 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e55 je 0x10209fbb */ if (ZF_) goto L_10209fbb;
  /* 10209e5b mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_10209e62:;
  /* 10209e62 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209e63 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e66 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e69 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e6c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10209e6e push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e71 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209e77u; SAVEALL; call_ind(c, t_); RETCHK(0x10209e77u, 0x10209e71u); LOADALL; }
  /* 10209e77 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209e79 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209e7f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209e80 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209e81 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209e82 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e85 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e88 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e8b call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209e91u; SAVEALL; call_ind(c, t_); RETCHK(0x10209e91u, 0x10209e8bu); LOADALL; }
  /* 10209e91 mov edi, eax */ { edi = (u32)(eax); }
  /* 10209e93 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10209e96 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e98 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209e9e test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10209ea2 je 0x10209ed1 */ if (ZF_) goto L_10209ed1;
  /* 10209ea4 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209ea7 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209ead cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209eb0 jg 0x10209f65 */ if (!(ZF_|LT_)) goto L_10209f65;
  /* 10209eb6 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209eb9 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ebc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209ebd push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec6 call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209eccu; SAVEALL; call_ind(c, t_); RETCHK(0x10209eccu, 0x10209ec6u); LOADALL; }
  /* 10209ecc jmp 0x10209f65 */ goto L_10209f65;
L_10209ed1:;
  /* 10209ed1 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 10209ed8 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10209edb add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209ede and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209ee1 call 0x10204f80 */ esp -= 4; M32(esp) = 0x10209ee6u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x10209ee1u); RETCHK(0x10209ee6u, 0x10209ee1u); LOADALL;
  /* 10209ee6 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10209ee9 mov eax, esp */ { eax = (u32)(esp); }
  /* 10209eeb mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10209eee or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209ef2 jmp 0x10209f0f */ goto L_10209f0f;
L_10209f0f:;
  /* 10209f0f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f12 jne 0x10209f2c */ if (!ZF_) goto L_10209f2c;
  /* 10209f14 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10209f17 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209f18 call 0x10205b4c */ esp -= 4; M32(esp) = 0x10209f1du; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209f18u); RETCHK(0x10209f1du, 0x10209f18u); LOADALL;
  /* 10209f1d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209f1e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10209f21 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f23 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f25 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10209f2c:;
  /* 10209f2c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f2d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f30 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209f31 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f34 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f37 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f3a call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f40u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f40u, 0x10209f3au); LOADALL; }
  /* 10209f40 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209f42 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f44 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f45 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f46 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f49 jne 0x10209f4f */ if (!ZF_) goto L_10209f4f;
  /* 10209f4b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4d jmp 0x10209f55 */ goto L_10209f55;
L_10209f4f:;
  /* 10209f4f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f52 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10209f55:;
  /* 10209f55 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f56 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f59 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f5a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f5d call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f63u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f63u, 0x10209f5du); LOADALL; }
  /* 10209f63 mov edi, eax */ { edi = (u32)(eax); }
L_10209f65:;
  /* 10209f65 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f68 je 0x10209f73 */ if (ZF_) goto L_10209f73;
  /* 10209f6a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f6d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f72u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f6du); RETCHK(0x10209f72u, 0x10209f6du); LOADALL;
  /* 10209f72 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f73:;
  /* 10209f73 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f76 je 0x10209f81 */ if (ZF_) goto L_10209f81;
  /* 10209f78 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f7b call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f80u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f7bu); RETCHK(0x10209f80u, 0x10209f7bu); LOADALL;
  /* 10209f80 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f81:;
  /* 10209f81 mov eax, edi */ { eax = (u32)(edi); }
  /* 10209f83 jmp 0x1020a0e3 */ goto L_1020a0e3;
L_10209f88:;
  /* 10209f88 mov dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(ebx); }
  /* 10209f8b xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10209f8d mov dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(ebx); }
  /* 10209f90 cmp dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f93 jne 0x10209f9d */ if (!ZF_) goto L_10209f9d;
  /* 10209f95 mov eax, dword ptr [0x1020dcb4] */ { const u32 m_ = (u32)(0x1020dcb4u); eax = (u32)(M32(m_)); }
  /* 10209f9a mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
L_10209f9d:;
  /* 10209f9d cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209fa0 jne 0x10209faa */ if (!ZF_) goto L_10209faa;
  /* 10209fa2 mov eax, dword ptr [0x1020dcc4] */ { const u32 m_ = (u32)(0x1020dcc4u); eax = (u32)(M32(m_)); }
  /* 10209fa7 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_10209faa:;
  /* 10209faa push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209fad call 0x1020a679 */ esp -= 4; M32(esp) = 0x10209fb2u; SAVEALL; F_1020a679(c); ABI_CHECK(0x1020a679u, 0x10209fadu); RETCHK(0x10209fb2u, 0x10209fadu); LOADALL;
  /* 10209fb2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209fb3 mov dword ptr [ebp - 0x40], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(eax); }
  /* 10209fb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209fb9 jne 0x10209fc2 */ if (!ZF_) goto L_10209fc2;
L_10209fbb:;
  /* 10209fbb xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209fbd jmp 0x1020a0e3 */ goto L_1020a0e3;
L_10209fc2:;
  /* 10209fc2 cmp eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209fc5 je 0x1020a0b9 */ if (ZF_) goto L_1020a0b9;
  /* 10209fcb push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209fcc push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209fcd lea ecx, [ebp + 0x14] */ ecx = (u32)((u32)(ebp + 0x14u));
  /* 10209fd0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10209fd1 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209fd4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209fd5 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209fd8 call 0x1020a6bc */ esp -= 4; M32(esp) = 0x10209fddu; SAVEALL; F_1020a6bc(c); ABI_CHECK(0x1020a6bcu, 0x10209fd8u); RETCHK(0x10209fddu, 0x10209fd8u); LOADALL;
  /* 10209fdd add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10209fe0 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 10209fe3 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209fe5 je 0x10209fbb */ if (ZF_) goto L_10209fbb;
  /* 10209fe7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209fe8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209fe9 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209fec push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209fed push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ff0 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ff3 call dword ptr [0x1020b0e0] */ { const u32 m_ = (u32)(0x1020b0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209ff9u; SAVEALL; call_ind(c, t_); RETCHK(0x10209ff9u, 0x10209ff3u); LOADALL; }
  /* 10209ff9 mov esi, eax */ { esi = (u32)(eax); }
  /* 10209ffb mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 10209ffe cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a000 je 0x1020a0a8 */ if (ZF_) goto L_1020a0a8;
  /* 1020a006 mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1020a009 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a00c and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a00f call 0x10204f80 */ esp -= 4; M32(esp) = 0x1020a014u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x1020a00fu); RETCHK(0x1020a014u, 0x1020a00fu); LOADALL;
  /* 1020a014 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1020a017 mov edi, esp */ { edi = (u32)(esp); }
  /* 1020a019 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 1020a01c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a01d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a01e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a01f call 0x102092d0 */ esp -= 4; M32(esp) = 0x1020a024u; SAVEALL; F_102092d0(c); ABI_CHECK(0x102092d0u, 0x1020a01fu); RETCHK(0x1020a024u, 0x1020a01fu); LOADALL;
  /* 1020a024 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a027 jmp 0x1020a039 */ goto L_1020a039;
L_1020a039:;
  /* 1020a039 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a03d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a03f jne 0x1020a064 */ if (!ZF_) goto L_1020a064;
  /* 1020a041 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a044 call 0x10205b4c */ esp -= 4; M32(esp) = 0x1020a049u; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x1020a044u); RETCHK(0x1020a049u, 0x1020a044u); LOADALL;
  /* 1020a049 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a04a mov edi, eax */ { edi = (u32)(eax); }
  /* 1020a04c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a04e je 0x1020a081 */ if (ZF_) goto L_1020a081;
  /* 1020a050 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a053 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a054 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a055 call 0x102092d0 */ esp -= 4; M32(esp) = 0x1020a05au; SAVEALL; F_102092d0(c); ABI_CHECK(0x102092d0u, 0x1020a055u); RETCHK(0x1020a05au, 0x1020a055u); LOADALL;
  /* 1020a05a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a05d mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1020a064:;
  /* 1020a064 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a067 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a068 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a06b push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a06e push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a071 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a074 call dword ptr [0x1020b0e0] */ { const u32 m_ = (u32)(0x1020b0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a07au; SAVEALL; call_ind(c, t_); RETCHK(0x1020a07au, 0x1020a074u); LOADALL; }
  /* 1020a07a mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1020a07d cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a07f jne 0x1020a085 */ if (!ZF_) goto L_1020a085;
L_1020a081:;
  /* 1020a081 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a083 jmp 0x1020a0ab */ goto L_1020a0ab;
L_1020a085:;
  /* 1020a085 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a088 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a08b lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 1020a08e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a08f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a090 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a093 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a096 call 0x1020a6bc */ esp -= 4; M32(esp) = 0x1020a09bu; SAVEALL; F_1020a6bc(c); ABI_CHECK(0x1020a6bcu, 0x1020a096u); RETCHK(0x1020a09bu, 0x1020a096u); LOADALL;
  /* 1020a09b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a09e mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a0a0 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a0a2 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1020a0a4 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a0a6 jmp 0x1020a0ab */ goto L_1020a0ab;
L_1020a0a8:;
  /* 1020a0a8 mov esi, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); esi = (u32)(M32(m_)); }
L_1020a0ab:;
  /* 1020a0ab cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a0ae je 0x1020a0d3 */ if (ZF_) goto L_1020a0d3;
  /* 1020a0b0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a0b1 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a0b6u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a0b1u); RETCHK(0x1020a0b6u, 0x1020a0b1u); LOADALL;
  /* 1020a0b6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a0b7 jmp 0x1020a0d3 */ goto L_1020a0d3;
L_1020a0b9:;
  /* 1020a0b9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0bc push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0bf push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0c2 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0c5 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0c8 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0cb call dword ptr [0x1020b0e0] */ { const u32 m_ = (u32)(0x1020b0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a0d1u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a0d1u, 0x1020a0cbu); LOADALL; }
  /* 1020a0d1 mov esi, eax */ { esi = (u32)(eax); }
L_1020a0d3:;
  /* 1020a0d3 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a0d6 je 0x1020a0e1 */ if (ZF_) goto L_1020a0e1;
  /* 1020a0d8 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0db call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a0e0u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a0dbu); RETCHK(0x1020a0e0u, 0x1020a0dbu); LOADALL;
  /* 1020a0e0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a0e1:;
  /* 1020a0e1 mov eax, esi */ { eax = (u32)(esi); }
L_1020a0e3:;
  /* 1020a0e3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a0e6 call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a0ebu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a0e6u); RETCHK(0x1020a0ebu, 0x1020a0e6u); LOADALL;
  /* 1020a0eb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209e26(CPU *c) {
  NATIVE_HOOK(0x10209e26u) REGS; LOADALL;
L_10209e26:;
  /* 10209e26 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209e28 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209e29 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209e2a(CPU *c) {
  NATIVE_HOOK(0x10209e2au) REGS; LOADALL;
L_10209e2a:;
  /* 10209e2a mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10209e2d call 0x1020a50e */ esp -= 4; M32(esp) = 0x10209e32u; SAVEALL; F_1020a50e(c); ABI_CHECK(0x1020a50eu, 0x10209e2du); RETCHK(0x10209e32u, 0x10209e2du); LOADALL;
  /* 10209e32 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10209e34 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 10209e37 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209e3b mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 10209e3e mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 10209e41 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e44 jne 0x10209e62 */ if (!ZF_) goto L_10209e62;
  /* 10209e46 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 10209e49 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209e4a call 0x10205b4c */ esp -= 4; M32(esp) = 0x10209e4fu; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209e4au); RETCHK(0x10209e4fu, 0x10209e4au); LOADALL;
  /* 10209e4f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209e50 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10209e53 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e55 je 0x10209fbb */ if (ZF_) goto L_10209fbb;
  /* 10209e5b mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_10209e62:;
  /* 10209e62 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209e63 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e66 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e69 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e6c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10209e6e push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e71 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209e77u; SAVEALL; call_ind(c, t_); RETCHK(0x10209e77u, 0x10209e71u); LOADALL; }
  /* 10209e77 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209e79 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209e7f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209e80 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209e81 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209e82 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e85 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e88 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209e8b call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209e91u; SAVEALL; call_ind(c, t_); RETCHK(0x10209e91u, 0x10209e8bu); LOADALL; }
  /* 10209e91 mov edi, eax */ { edi = (u32)(eax); }
  /* 10209e93 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 10209e96 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209e98 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209e9e test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10209ea2 je 0x10209ed1 */ if (ZF_) goto L_10209ed1;
  /* 10209ea4 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209ea7 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209ead cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209eb0 jg 0x10209f65 */ if (!(ZF_|LT_)) goto L_10209f65;
  /* 10209eb6 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209eb9 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ebc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209ebd push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209ec6 call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209eccu; SAVEALL; call_ind(c, t_); RETCHK(0x10209eccu, 0x10209ec6u); LOADALL; }
  /* 10209ecc jmp 0x10209f65 */ goto L_10209f65;
L_10209ed1:;
  /* 10209ed1 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 10209ed8 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10209edb add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10209ede and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209ee1 call 0x10204f80 */ esp -= 4; M32(esp) = 0x10209ee6u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x10209ee1u); RETCHK(0x10209ee6u, 0x10209ee1u); LOADALL;
  /* 10209ee6 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 10209ee9 mov eax, esp */ { eax = (u32)(esp); }
  /* 10209eeb mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10209eee or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209ef2 jmp 0x10209f0f */ goto L_10209f0f;
L_10209f0f:;
  /* 10209f0f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f12 jne 0x10209f2c */ if (!ZF_) goto L_10209f2c;
  /* 10209f14 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10209f17 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209f18 call 0x10205b4c */ esp -= 4; M32(esp) = 0x10209f1du; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209f18u); RETCHK(0x10209f1du, 0x10209f18u); LOADALL;
  /* 10209f1d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209f1e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10209f21 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f23 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f25 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10209f2c:;
  /* 10209f2c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f2d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f30 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209f31 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f34 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f37 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f3a call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f40u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f40u, 0x10209f3au); LOADALL; }
  /* 10209f40 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209f42 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f44 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f45 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f46 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f49 jne 0x10209f4f */ if (!ZF_) goto L_10209f4f;
  /* 10209f4b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4d jmp 0x10209f55 */ goto L_10209f55;
L_10209f4f:;
  /* 10209f4f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f52 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10209f55:;
  /* 10209f55 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f56 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f59 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f5a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f5d call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f63u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f63u, 0x10209f5du); LOADALL; }
  /* 10209f63 mov edi, eax */ { edi = (u32)(eax); }
L_10209f65:;
  /* 10209f65 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f68 je 0x10209f73 */ if (ZF_) goto L_10209f73;
  /* 10209f6a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f6d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f72u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f6du); RETCHK(0x10209f72u, 0x10209f6du); LOADALL;
  /* 10209f72 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f73:;
  /* 10209f73 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f76 je 0x10209f81 */ if (ZF_) goto L_10209f81;
  /* 10209f78 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f7b call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f80u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f7bu); RETCHK(0x10209f80u, 0x10209f7bu); LOADALL;
  /* 10209f80 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f81:;
  /* 10209f81 mov eax, edi */ { eax = (u32)(edi); }
  /* 10209f83 jmp 0x1020a0e3 */ goto L_1020a0e3;
L_10209fbb:;
  /* 10209fbb xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209fbd jmp 0x1020a0e3 */ goto L_1020a0e3;
L_1020a0e3:;
  /* 1020a0e3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a0e6 call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a0ebu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a0e6u); RETCHK(0x1020a0ebu, 0x1020a0e6u); LOADALL;
  /* 1020a0eb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209ef4(CPU *c) {
  NATIVE_HOOK(0x10209ef4u) REGS; LOADALL;
L_10209ef4:;
  /* 10209ef4 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10209ef6 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10209ef7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10209ef8(CPU *c) {
  NATIVE_HOOK(0x10209ef8u) REGS; LOADALL;
L_10209ef8:;
  /* 10209ef8 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10209efb call 0x1020a50e */ esp -= 4; M32(esp) = 0x10209f00u; SAVEALL; F_1020a50e(c); ABI_CHECK(0x1020a50eu, 0x10209efbu); RETCHK(0x10209f00u, 0x10209efbu); LOADALL;
  /* 10209f00 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10209f02 mov dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(ebx); }
  /* 10209f05 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10209f09 mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 10209f0c mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 10209f0f cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f12 jne 0x10209f2c */ if (!ZF_) goto L_10209f2c;
  /* 10209f14 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 10209f17 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10209f18 call 0x10205b4c */ esp -= 4; M32(esp) = 0x10209f1du; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x10209f18u); RETCHK(0x10209f1du, 0x10209f18u); LOADALL;
  /* 10209f1d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10209f1e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10209f21 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f23 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f25 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_10209f2c:;
  /* 10209f2c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f2d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f30 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10209f31 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f34 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f37 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f3a call dword ptr [0x1020b0e4] */ { const u32 m_ = (u32)(0x1020b0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f40u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f40u, 0x10209f3au); LOADALL; }
  /* 10209f40 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10209f42 je 0x10209f65 */ if (ZF_) goto L_10209f65;
  /* 10209f44 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f45 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f46 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f49 jne 0x10209f4f */ if (!ZF_) goto L_10209f4f;
  /* 10209f4b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f4d jmp 0x10209f55 */ goto L_10209f55;
L_10209f4f:;
  /* 10209f4f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f52 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10209f55:;
  /* 10209f55 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10209f56 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f59 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10209f5a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f5d call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10209f63u; SAVEALL; call_ind(c, t_); RETCHK(0x10209f63u, 0x10209f5du); LOADALL; }
  /* 10209f63 mov edi, eax */ { edi = (u32)(eax); }
L_10209f65:;
  /* 10209f65 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f68 je 0x10209f73 */ if (ZF_) goto L_10209f73;
  /* 10209f6a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f6d call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f72u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f6du); RETCHK(0x10209f72u, 0x10209f6du); LOADALL;
  /* 10209f72 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f73:;
  /* 10209f73 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10209f76 je 0x10209f81 */ if (ZF_) goto L_10209f81;
  /* 10209f78 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10209f7b call 0x1020572e */ esp -= 4; M32(esp) = 0x10209f80u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x10209f7bu); RETCHK(0x10209f80u, 0x10209f7bu); LOADALL;
  /* 10209f80 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10209f81:;
  /* 10209f81 mov eax, edi */ { eax = (u32)(edi); }
  /* 10209f83 jmp 0x1020a0e3 */ goto L_1020a0e3;
L_1020a0e3:;
  /* 1020a0e3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a0e6 call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a0ebu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a0e6u); RETCHK(0x1020a0ebu, 0x1020a0e6u); LOADALL;
  /* 1020a0eb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a029(CPU *c) {
  NATIVE_HOOK(0x1020a029u) REGS; LOADALL;
L_1020a029:;
  /* 1020a029 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a02b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a02c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a02d(CPU *c) {
  NATIVE_HOOK(0x1020a02du) REGS; LOADALL;
L_1020a02d:;
  /* 1020a02d mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1020a030 call 0x1020a50e */ esp -= 4; M32(esp) = 0x1020a035u; SAVEALL; F_1020a50e(c); ABI_CHECK(0x1020a50eu, 0x1020a030u); RETCHK(0x1020a035u, 0x1020a030u); LOADALL;
  /* 1020a035 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1020a037 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1020a039 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a03d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a03f jne 0x1020a064 */ if (!ZF_) goto L_1020a064;
  /* 1020a041 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a044 call 0x10205b4c */ esp -= 4; M32(esp) = 0x1020a049u; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x1020a044u); RETCHK(0x1020a049u, 0x1020a044u); LOADALL;
  /* 1020a049 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a04a mov edi, eax */ { edi = (u32)(eax); }
  /* 1020a04c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a04e je 0x1020a081 */ if (ZF_) goto L_1020a081;
  /* 1020a050 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a053 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a054 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a055 call 0x102092d0 */ esp -= 4; M32(esp) = 0x1020a05au; SAVEALL; F_102092d0(c); ABI_CHECK(0x102092d0u, 0x1020a055u); RETCHK(0x1020a05au, 0x1020a055u); LOADALL;
  /* 1020a05a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a05d mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1020a064:;
  /* 1020a064 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a067 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a068 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a06b push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a06e push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a071 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a074 call dword ptr [0x1020b0e0] */ { const u32 m_ = (u32)(0x1020b0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a07au; SAVEALL; call_ind(c, t_); RETCHK(0x1020a07au, 0x1020a074u); LOADALL; }
  /* 1020a07a mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1020a07d cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a07f jne 0x1020a085 */ if (!ZF_) goto L_1020a085;
L_1020a081:;
  /* 1020a081 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a083 jmp 0x1020a0ab */ goto L_1020a0ab;
L_1020a085:;
  /* 1020a085 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a088 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a08b lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 1020a08e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a08f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a090 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a093 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a096 call 0x1020a6bc */ esp -= 4; M32(esp) = 0x1020a09bu; SAVEALL; F_1020a6bc(c); ABI_CHECK(0x1020a6bcu, 0x1020a096u); RETCHK(0x1020a09bu, 0x1020a096u); LOADALL;
  /* 1020a09b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a09e mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a0a0 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a0a2 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1020a0a4 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a0a6 jmp 0x1020a0ab */ goto L_1020a0ab;
L_1020a0ab:;
  /* 1020a0ab cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a0ae je 0x1020a0d3 */ if (ZF_) goto L_1020a0d3;
  /* 1020a0b0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a0b1 call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a0b6u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a0b1u); RETCHK(0x1020a0b6u, 0x1020a0b1u); LOADALL;
  /* 1020a0b6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a0b7 jmp 0x1020a0d3 */ goto L_1020a0d3;
L_1020a0d3:;
  /* 1020a0d3 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a0d6 je 0x1020a0e1 */ if (ZF_) goto L_1020a0e1;
  /* 1020a0d8 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a0db call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a0e0u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a0dbu); RETCHK(0x1020a0e0u, 0x1020a0dbu); LOADALL;
  /* 1020a0e0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a0e1:;
  /* 1020a0e1 mov eax, esi */ { eax = (u32)(esi); }
  /* 1020a0e3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a0e6 call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a0ebu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a0e6u); RETCHK(0x1020a0ebu, 0x1020a0e6u); LOADALL;
  /* 1020a0eb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a0ec(CPU *c) {
  NATIVE_HOOK(0x1020a0ecu) REGS; LOADALL;
L_1020a0ec:;
  /* 1020a0ec mov ecx, dword ptr [0x1020d11c] */ { const u32 m_ = (u32)(0x1020d11cu); ecx = (u32)(M32(m_)); }
  /* 1020a0f2 mov eax, edx */ { eax = (u32)(edx); }
  /* 1020a0f4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_1020a0f5:;
  /* 1020a0f5 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a0f8 je 0x1020a107 */ if (ZF_) goto L_1020a107;
  /* 1020a0fa lea edi, [ecx + ecx*2] */ edi = (u32)((u32)(ecx + ecx * 2u));
  /* 1020a0fd add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a100 lea edi, [edx + edi*4] */ edi = (u32)((u32)(edx + edi * 4u));
  /* 1020a103 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a105 jb 0x1020a0f5 */ if (CF_) goto L_1020a0f5;
L_1020a107:;
  /* 1020a107 lea ecx, [ecx + ecx*2] */ ecx = (u32)((u32)(ecx + ecx * 2u));
  /* 1020a10a lea ecx, [edx + ecx*4] */ ecx = (u32)((u32)(edx + ecx * 4u));
  /* 1020a10d cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a10f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020a110 jae 0x1020a117 */ if (!CF_) goto L_1020a117;
  /* 1020a112 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a115 je 0x1020a119 */ if (ZF_) goto L_1020a119;
L_1020a117:;
  /* 1020a117 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020a119:;
  /* 1020a119 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a11a(CPU *c) {
  NATIVE_HOOK(0x1020a11au) REGS; LOADALL;
L_1020a11a:;
  /* 1020a11a push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1020a11c push 0x1020c190 */ { u32 v_ = 0x1020c190u; esp -= 4; M32(esp) = v_; }
  /* 1020a121 call 0x10205950 */ esp -= 4; M32(esp) = 0x1020a126u; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x1020a121u); RETCHK(0x1020a126u, 0x1020a121u); LOADALL;
  /* 1020a126 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1020a128 mov dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ecx); }
  /* 1020a12b mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020a12e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a12f dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a130 je 0x1020a19c */ if (ZF_) goto L_1020a19c;
  /* 1020a132 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a133 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a134 je 0x1020a17c */ if (ZF_) goto L_1020a17c;
  /* 1020a136 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a139 je 0x1020a17c */ if (ZF_) goto L_1020a17c;
  /* 1020a13b sub eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a13e je 0x1020a17c */ if (ZF_) goto L_1020a17c;
  /* 1020a140 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a143 je 0x1020a16f */ if (ZF_) goto L_1020a16f;
  /* 1020a145 sub eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a148 je 0x1020a162 */ if (ZF_) goto L_1020a162;
  /* 1020a14a dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a14b je 0x1020a155 */ if (ZF_) goto L_1020a155;
  /* 1020a14d or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a150 jmp 0x1020a28d */ goto L_1020a28d;
L_1020a155:;
  /* 1020a155 mov esi, 0x1020dd00 */ { esi = (u32)(0x1020dd00u); }
  /* 1020a15a mov edi, dword ptr [0x1020dd00] */ { const u32 m_ = (u32)(0x1020dd00u); edi = (u32)(M32(m_)); }
  /* 1020a160 jmp 0x1020a1a7 */ goto L_1020a1a7;
L_1020a162:;
  /* 1020a162 mov esi, 0x1020dcfc */ { esi = (u32)(0x1020dcfcu); }
  /* 1020a167 mov edi, dword ptr [0x1020dcfc] */ { const u32 m_ = (u32)(0x1020dcfcu); edi = (u32)(M32(m_)); }
  /* 1020a16d jmp 0x1020a1a7 */ goto L_1020a1a7;
L_1020a16f:;
  /* 1020a16f mov esi, 0x1020dd04 */ { esi = (u32)(0x1020dd04u); }
  /* 1020a174 mov edi, dword ptr [0x1020dd04] */ { const u32 m_ = (u32)(0x1020dd04u); edi = (u32)(M32(m_)); }
  /* 1020a17a jmp 0x1020a1a7 */ goto L_1020a1a7;
L_1020a17c:;
  /* 1020a17c call 0x10206441 */ esp -= 4; M32(esp) = 0x1020a181u; SAVEALL; F_10206441(c); ABI_CHECK(0x10206441u, 0x1020a17cu); RETCHK(0x1020a181u, 0x1020a17cu); LOADALL;
  /* 1020a181 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1020a183 mov dword ptr [ebp - 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ebx); }
  /* 1020a186 mov edx, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); edx = (u32)(M32(m_)); }
  /* 1020a189 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1020a18c call 0x1020a0ec */ esp -= 4; M32(esp) = 0x1020a191u; SAVEALL; F_1020a0ec(c); ABI_CHECK(0x1020a0ecu, 0x1020a18cu); RETCHK(0x1020a191u, 0x1020a18cu); LOADALL;
  /* 1020a191 mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a193 add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a196 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 1020a198 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1020a19a jmp 0x1020a1b1 */ goto L_1020a1b1;
L_1020a19c:;
  /* 1020a19c mov esi, 0x1020dcf8 */ { esi = (u32)(0x1020dcf8u); }
  /* 1020a1a1 mov edi, dword ptr [0x1020dcf8] */ { const u32 m_ = (u32)(0x1020dcf8u); edi = (u32)(M32(m_)); }
L_1020a1a7:;
  /* 1020a1a7 mov dword ptr [ebp - 0x1c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(0x1u); }
  /* 1020a1ae mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
L_1020a1b1:;
  /* 1020a1b1 mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
  /* 1020a1b4 cmp edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1b7 je 0x1020a28b */ if (ZF_) goto L_1020a28b;
  /* 1020a1bd cmp edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1bf jne 0x1020a1c8 */ if (!ZF_) goto L_1020a1c8;
  /* 1020a1c1 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1020a1c3 call 0x10206953 */ esp -= 4; M32(esp) = 0x1020a1c8u; SAVEALL; F_10206953(c); ABI_CHECK(0x10206953u, 0x1020a1c3u); RETCHK(0x1020a1c8u, 0x1020a1c3u); LOADALL;
L_1020a1c8:;
  /* 1020a1c8 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1cb je 0x1020a1d6 */ if (ZF_) goto L_1020a1d6;
  /* 1020a1cd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a1ce call 0x10207663 */ esp -= 4; M32(esp) = 0x1020a1d3u; SAVEALL; F_10207663(c); ABI_CHECK(0x10207663u, 0x1020a1ceu); RETCHK(0x1020a1d3u, 0x1020a1ceu); LOADALL;
  /* 1020a1d3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a1d4 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1020a1d6:;
  /* 1020a1d6 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 1020a1d9 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020a1dc cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1df je 0x1020a1eb */ if (ZF_) goto L_1020a1eb;
  /* 1020a1e1 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1e4 je 0x1020a1eb */ if (ZF_) goto L_1020a1eb;
  /* 1020a1e6 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1e9 jne 0x1020a206 */ if (!ZF_) goto L_1020a206;
L_1020a1eb:;
  /* 1020a1eb mov edx, dword ptr [ebx + 0x58] */ { const u32 m_ = (u32)(ebx + 0x58u); edx = (u32)(M32(m_)); }
  /* 1020a1ee mov dword ptr [ebp - 0x2c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edx); }
  /* 1020a1f1 mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 1020a1f4 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a1f7 jne 0x1020a232 */ if (!ZF_) goto L_1020a232;
  /* 1020a1f9 mov edx, dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); edx = (u32)(M32(m_)); }
  /* 1020a1fc mov dword ptr [ebp - 0x30], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(edx); }
  /* 1020a1ff mov dword ptr [ebx + 0x5c], 0x8c */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(0x8cu); }
L_1020a206:;
  /* 1020a206 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a209 jne 0x1020a232 */ if (!ZF_) goto L_1020a232;
  /* 1020a20b mov eax, dword ptr [0x1020d110] */ { const u32 m_ = (u32)(0x1020d110u); eax = (u32)(M32(m_)); }
L_1020a210:;
  /* 1020a210 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 1020a213 mov edx, dword ptr [0x1020d114] */ { const u32 m_ = (u32)(0x1020d114u); edx = (u32)(M32(m_)); }
  /* 1020a219 mov esi, dword ptr [0x1020d110] */ { const u32 m_ = (u32)(0x1020d110u); esi = (u32)(M32(m_)); }
  /* 1020a21f add edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1020a221 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a223 jge 0x1020a234 */ if (!LT_) goto L_1020a234;
  /* 1020a225 lea edx, [eax + eax*2] */ edx = (u32)((u32)(eax + eax * 2u));
  /* 1020a228 mov esi, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); esi = (u32)(M32(m_)); }
  /* 1020a22b mov dword ptr [esi + edx*4 + 8], ecx */ { const u32 m_ = (u32)(esi + edx * 4u + 0x8u); M32(m_) = (u32)(ecx); }
  /* 1020a22f inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a230 jmp 0x1020a210 */ goto L_1020a210;
L_1020a232:;
  /* 1020a232 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
L_1020a234:;
  /* 1020a234 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a238 call 0x1020a255 */ esp -= 4; M32(esp) = 0x1020a23du; SAVEALL; F_1020a255(c); ABI_CHECK(0x1020a255u, 0x1020a238u); RETCHK(0x1020a23du, 0x1020a238u); LOADALL;
  /* 1020a23d cmp dword ptr [ebp + 8], 8 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a241 jne 0x1020a262 */ if (!ZF_) goto L_1020a262;
  /* 1020a243 push dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a246 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1020a248 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x1020a24au; SAVEALL; call_ind(c, t_); RETCHK(0x1020a24au, 0x1020a248u); LOADALL; }
  /* 1020a24a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a24b jmp 0x1020a267 */ goto L_1020a267;
L_1020a262:;
  /* 1020a262 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a265 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x1020a267u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a267u, 0x1020a265u); LOADALL; }
L_1020a267:;
  /* 1020a267 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a268 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020a26b cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a26e je 0x1020a27a */ if (ZF_) goto L_1020a27a;
  /* 1020a270 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a273 je 0x1020a27a */ if (ZF_) goto L_1020a27a;
  /* 1020a275 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a278 jne 0x1020a28b */ if (!ZF_) goto L_1020a28b;
L_1020a27a:;
  /* 1020a27a mov ecx, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); ecx = (u32)(M32(m_)); }
  /* 1020a27d mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 1020a280 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a283 jne 0x1020a28b */ if (!ZF_) goto L_1020a28b;
  /* 1020a285 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 1020a288 mov dword ptr [ebx + 0x5c], eax */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(eax); }
L_1020a28b:;
  /* 1020a28b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020a28d:;
  /* 1020a28d call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a292u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a28du); RETCHK(0x1020a292u, 0x1020a28du); LOADALL;
  /* 1020a292 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a24d(CPU *c) {
  NATIVE_HOOK(0x1020a24du) REGS; LOADALL;
L_1020a24d:;
  /* 1020a24d mov edi, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); edi = (u32)(M32(m_)); }
  /* 1020a250 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 1020a253 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1020a255 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a258 je 0x1020a261 */ if (ZF_) goto L_1020a261;
  /* 1020a25a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a25b call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a260u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a25bu); RETCHK(0x1020a260u, 0x1020a25bu); LOADALL;
  /* 1020a260 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a261:;
  /* 1020a261 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a255(CPU *c) {
  NATIVE_HOOK(0x1020a255u) REGS; LOADALL;
L_1020a255:;
  /* 1020a255 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a258 je 0x1020a261 */ if (ZF_) goto L_1020a261;
  /* 1020a25a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a25b call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a260u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a25bu); RETCHK(0x1020a260u, 0x1020a25bu); LOADALL;
  /* 1020a260 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a261:;
  /* 1020a261 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a293(CPU *c) {
  NATIVE_HOOK(0x1020a293u) REGS; LOADALL;
L_1020a293:;
  /* 1020a293 push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 1020a295 push 0x1020c1a0 */ { u32 v_ = 0x1020c1a0u; esp -= 4; M32(esp) = v_; }
  /* 1020a29a call 0x10205950 */ esp -= 4; M32(esp) = 0x1020a29fu; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x1020a29au); RETCHK(0x1020a29fu, 0x1020a29au); LOADALL;
  /* 1020a29f mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1020a2a2 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1020a2a4 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a2a6 jne 0x1020a2b6 */ if (!ZF_) goto L_1020a2b6;
  /* 1020a2a8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a2ab call 0x10205b4c */ esp -= 4; M32(esp) = 0x1020a2b0u; SAVEALL; F_10205b4c(c); ABI_CHECK(0x10205b4cu, 0x1020a2abu); RETCHK(0x1020a2b0u, 0x1020a2abu); LOADALL;
  /* 1020a2b0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a2b1 jmp 0x1020a43a */ goto L_1020a43a;
L_1020a2b6:;
  /* 1020a2b6 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 1020a2b9 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a2bb jne 0x1020a2c9 */ if (!ZF_) goto L_1020a2c9;
  /* 1020a2bd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a2be call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a2c3u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a2beu); RETCHK(0x1020a2c3u, 0x1020a2beu); LOADALL;
  /* 1020a2c3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a2c4 jmp 0x1020a438 */ goto L_1020a438;
L_1020a2c9:;
  /* 1020a2c9 cmp dword ptr [0x1020e040], 3 */ { const u32 m_ = (u32)(0x1020e040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a2d0 jne 0x1020a404 */ if (!ZF_) goto L_1020a404;
L_1020a2d6:;
  /* 1020a2d6 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 1020a2d9 cmp esi, -0x20 */ { u32 a_ = esi, b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a2dc ja 0x1020a3d3 */ if (!(CF_|ZF_)) goto L_1020a3d3;
  /* 1020a2e2 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a2e4 call 0x10207663 */ esp -= 4; M32(esp) = 0x1020a2e9u; SAVEALL; F_10207663(c); ABI_CHECK(0x10207663u, 0x1020a2e4u); RETCHK(0x1020a2e9u, 0x1020a2e4u); LOADALL;
  /* 1020a2e9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a2ea mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1020a2ed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a2ee call 0x102076dc */ esp -= 4; M32(esp) = 0x1020a2f3u; SAVEALL; F_102076dc(c); ABI_CHECK(0x102076dcu, 0x1020a2eeu); RETCHK(0x1020a2f3u, 0x1020a2eeu); LOADALL;
  /* 1020a2f3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a2f4 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1020a2f7 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a2f9 je 0x1020a3a3 */ if (ZF_) goto L_1020a3a3;
  /* 1020a2ff cmp esi, dword ptr [0x1020e02c] */ { const u32 m_ = (u32)(0x1020e02cu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a305 ja 0x1020a353 */ if (!(CF_|ZF_)) goto L_1020a353;
  /* 1020a307 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a308 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a309 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a30a call 0x10207bdc */ esp -= 4; M32(esp) = 0x1020a30fu; SAVEALL; F_10207bdc(c); ABI_CHECK(0x10207bdcu, 0x1020a30au); RETCHK(0x1020a30fu, 0x1020a30au); LOADALL;
  /* 1020a30f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a312 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a314 je 0x1020a31b */ if (ZF_) goto L_1020a31b;
  /* 1020a316 mov dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(edi); }
  /* 1020a319 jmp 0x1020a353 */ goto L_1020a353;
L_1020a31b:;
  /* 1020a31b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a31c call 0x10207ebb */ esp -= 4; M32(esp) = 0x1020a321u; SAVEALL; F_10207ebb(c); ABI_CHECK(0x10207ebbu, 0x1020a31cu); RETCHK(0x1020a321u, 0x1020a31cu); LOADALL;
  /* 1020a321 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a322 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1020a325 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a327 je 0x1020a353 */ if (ZF_) goto L_1020a353;
  /* 1020a329 mov eax, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 1020a32c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a32d mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1020a330 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a332 jb 0x1020a336 */ if (CF_) goto L_1020a336;
  /* 1020a334 mov eax, esi */ { eax = (u32)(esi); }
L_1020a336:;
  /* 1020a336 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a337 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a338 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a33b call 0x102093d0 */ esp -= 4; M32(esp) = 0x1020a340u; SAVEALL; F_102093d0(c); ABI_CHECK(0x102093d0u, 0x1020a33bu); RETCHK(0x1020a340u, 0x1020a33bu); LOADALL;
  /* 1020a340 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a341 call 0x102076dc */ esp -= 4; M32(esp) = 0x1020a346u; SAVEALL; F_102076dc(c); ABI_CHECK(0x102076dcu, 0x1020a341u); RETCHK(0x1020a346u, 0x1020a341u); LOADALL;
  /* 1020a346 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1020a349 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a34a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a34b call 0x10207707 */ esp -= 4; M32(esp) = 0x1020a350u; SAVEALL; F_10207707(c); ABI_CHECK(0x10207707u, 0x1020a34bu); RETCHK(0x1020a350u, 0x1020a34bu); LOADALL;
  /* 1020a350 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1020a353:;
  /* 1020a353 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a356 jne 0x1020a3a3 */ if (!ZF_) goto L_1020a3a3;
  /* 1020a358 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a35a jne 0x1020a362 */ if (!ZF_) goto L_1020a362;
  /* 1020a35c xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a35e inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a35f mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
L_1020a362:;
  /* 1020a362 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a365 and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a368 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1020a36b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a36c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a36d push dword ptr [0x1020e03c] */ { const u32 m_ = (u32)(0x1020e03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a373 call dword ptr [0x1020b030] */ { const u32 m_ = (u32)(0x1020b030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a379u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a379u, 0x1020a373u); LOADALL; }
  /* 1020a379 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1020a37c cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a37e je 0x1020a3a3 */ if (ZF_) goto L_1020a3a3;
  /* 1020a380 mov eax, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 1020a383 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a384 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1020a387 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a389 jb 0x1020a38d */ if (CF_) goto L_1020a38d;
  /* 1020a38b mov eax, esi */ { eax = (u32)(esi); }
L_1020a38d:;
  /* 1020a38d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a38e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a38f push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a392 call 0x102093d0 */ esp -= 4; M32(esp) = 0x1020a397u; SAVEALL; F_102093d0(c); ABI_CHECK(0x102093d0u, 0x1020a392u); RETCHK(0x1020a397u, 0x1020a392u); LOADALL;
  /* 1020a397 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a398 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a39b call 0x10207707 */ esp -= 4; M32(esp) = 0x1020a3a0u; SAVEALL; F_10207707(c); ABI_CHECK(0x10207707u, 0x1020a39bu); RETCHK(0x1020a3a0u, 0x1020a39bu); LOADALL;
  /* 1020a3a0 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1020a3a3:;
  /* 1020a3a3 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a3a7 call 0x1020a3fb */ esp -= 4; M32(esp) = 0x1020a3acu; SAVEALL; F_1020a3fb(c); ABI_CHECK(0x1020a3fbu, 0x1020a3a7u); RETCHK(0x1020a3acu, 0x1020a3a7u); LOADALL;
  /* 1020a3ac cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a3af jne 0x1020a3d3 */ if (!ZF_) goto L_1020a3d3;
  /* 1020a3b1 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a3b3 jne 0x1020a3b8 */ if (!ZF_) goto L_1020a3b8;
  /* 1020a3b5 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a3b7 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1020a3b8:;
  /* 1020a3b8 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a3bb and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a3be mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1020a3c1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a3c2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a3c3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a3c4 push dword ptr [0x1020e03c] */ { const u32 m_ = (u32)(0x1020e03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a3ca call dword ptr [0x1020b0a0] */ { const u32 m_ = (u32)(0x1020b0a0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a3d0u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a3d0u, 0x1020a3cau); LOADALL; }
  /* 1020a3d0 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_1020a3d3:;
  /* 1020a3d3 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1020a3d6 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a3d8 jne 0x1020a43a */ if (!ZF_) goto L_1020a43a;
  /* 1020a3da cmp dword ptr [0x1020dc60], ebx */ { const u32 m_ = (u32)(0x1020dc60u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a3e0 je 0x1020a43a */ if (ZF_) goto L_1020a43a;
  /* 1020a3e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a3e3 call 0x10208664 */ esp -= 4; M32(esp) = 0x1020a3e8u; SAVEALL; F_10208664(c); ABI_CHECK(0x10208664u, 0x1020a3e3u); RETCHK(0x1020a3e8u, 0x1020a3e3u); LOADALL;
  /* 1020a3e8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a3e9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a3eb jne 0x1020a2d6 */ if (!ZF_) goto L_1020a2d6;
  /* 1020a3f1 jmp 0x1020a438 */ goto L_1020a438;
L_1020a404:;
  /* 1020a404 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a406 cmp esi, -0x20 */ { u32 a_ = esi, b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a409 ja 0x1020a421 */ if (!(CF_|ZF_)) goto L_1020a421;
  /* 1020a40b cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a40d jne 0x1020a412 */ if (!ZF_) goto L_1020a412;
  /* 1020a40f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a411 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1020a412:;
  /* 1020a412 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a413 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a414 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a415 push dword ptr [0x1020e03c] */ { const u32 m_ = (u32)(0x1020e03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a41b call dword ptr [0x1020b0a0] */ { const u32 m_ = (u32)(0x1020b0a0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a421u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a421u, 0x1020a41bu); LOADALL; }
L_1020a421:;
  /* 1020a421 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a423 jne 0x1020a43a */ if (!ZF_) goto L_1020a43a;
  /* 1020a425 cmp dword ptr [0x1020dc60], ebx */ { const u32 m_ = (u32)(0x1020dc60u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a42b je 0x1020a43a */ if (ZF_) goto L_1020a43a;
  /* 1020a42d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a42e call 0x10208664 */ esp -= 4; M32(esp) = 0x1020a433u; SAVEALL; F_10208664(c); ABI_CHECK(0x10208664u, 0x1020a42eu); RETCHK(0x1020a433u, 0x1020a42eu); LOADALL;
  /* 1020a433 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a434 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a436 jne 0x1020a404 */ if (!ZF_) goto L_1020a404;
L_1020a438:;
  /* 1020a438 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020a43a:;
  /* 1020a43a call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a43fu; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a43au); RETCHK(0x1020a43fu, 0x1020a43au); LOADALL;
  /* 1020a43f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a3f3(CPU *c) {
  NATIVE_HOOK(0x1020a3f3u) REGS; LOADALL;
L_1020a3f3:;
  /* 1020a3f3 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1020a3f5 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 1020a3f8 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1020a3fb push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a3fd call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a402u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a3fdu); RETCHK(0x1020a402u, 0x1020a3fdu); LOADALL;
  /* 1020a402 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a403 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a3fb(CPU *c) {
  NATIVE_HOOK(0x1020a3fbu) REGS; LOADALL;
L_1020a3fb:;
  /* 1020a3fb push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a3fd call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a402u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a3fdu); RETCHK(0x1020a402u, 0x1020a3fdu); LOADALL;
  /* 1020a402 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a403 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a440(CPU *c) {
  NATIVE_HOOK(0x1020a440u) REGS; LOADALL;
L_1020a440:;
  /* 1020a440 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 1020a442 push 0x1020c1b0 */ { u32 v_ = 0x1020c1b0u; esp -= 4; M32(esp) = v_; }
  /* 1020a447 call 0x10205950 */ esp -= 4; M32(esp) = 0x1020a44cu; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x1020a447u); RETCHK(0x1020a44cu, 0x1020a447u); LOADALL;
  /* 1020a44c cmp dword ptr [0x1020e040], 3 */ { const u32 m_ = (u32)(0x1020e040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a453 jne 0x1020a48f */ if (!ZF_) goto L_1020a48f;
  /* 1020a455 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a457 call 0x10207663 */ esp -= 4; M32(esp) = 0x1020a45cu; SAVEALL; F_10207663(c); ABI_CHECK(0x10207663u, 0x1020a457u); RETCHK(0x1020a45cu, 0x1020a457u); LOADALL;
  /* 1020a45c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a45d and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a461 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1020a464 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a465 call 0x102076dc */ esp -= 4; M32(esp) = 0x1020a46au; SAVEALL; F_102076dc(c); ABI_CHECK(0x102076dcu, 0x1020a465u); RETCHK(0x1020a46au, 0x1020a465u); LOADALL;
  /* 1020a46a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a46b mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1020a46e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a470 je 0x1020a47d */ if (ZF_) goto L_1020a47d;
  /* 1020a472 mov esi, dword ptr [esi - 4] */ { const u32 m_ = (u32)(esi + 0xfffffffcu); esi = (u32)(M32(m_)); }
  /* 1020a475 sub esi, 9 */ { u32 a_ = esi, b_ = 0x9u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a478 mov dword ptr [ebp - 0x1c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(esi); }
  /* 1020a47b jmp 0x1020a480 */ goto L_1020a480;
L_1020a47d:;
  /* 1020a47d mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
L_1020a480:;
  /* 1020a480 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a484 call 0x1020a4ad */ esp -= 4; M32(esp) = 0x1020a489u; SAVEALL; F_1020a4ad(c); ABI_CHECK(0x1020a4adu, 0x1020a484u); RETCHK(0x1020a489u, 0x1020a484u); LOADALL;
  /* 1020a489 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a48d jne 0x1020a4a2 */ if (!ZF_) goto L_1020a4a2;
L_1020a48f:;
  /* 1020a48f push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a492 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1020a494 push dword ptr [0x1020e03c] */ { const u32 m_ = (u32)(0x1020e03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a49a call dword ptr [0x1020b0e8] */ { const u32 m_ = (u32)(0x1020b0e8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a4a0u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a4a0u, 0x1020a49au); LOADALL; }
  /* 1020a4a0 mov esi, eax */ { esi = (u32)(eax); }
L_1020a4a2:;
  /* 1020a4a2 mov eax, esi */ { eax = (u32)(esi); }
  /* 1020a4a4 call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a4a9u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a4a4u); RETCHK(0x1020a4a9u, 0x1020a4a4u); LOADALL;
  /* 1020a4a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a4aa(CPU *c) {
  NATIVE_HOOK(0x1020a4aau) REGS; LOADALL;
L_1020a4aa:;
  /* 1020a4aa mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
  /* 1020a4ad push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a4af call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a4b4u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a4afu); RETCHK(0x1020a4b4u, 0x1020a4afu); LOADALL;
  /* 1020a4b4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a4b5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a4ad(CPU *c) {
  NATIVE_HOOK(0x1020a4adu) REGS; LOADALL;
L_1020a4ad:;
  /* 1020a4ad push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a4af call 0x102075ae */ esp -= 4; M32(esp) = 0x1020a4b4u; SAVEALL; F_102075ae(c); ABI_CHECK(0x102075aeu, 0x1020a4afu); RETCHK(0x1020a4b4u, 0x1020a4afu); LOADALL;
  /* 1020a4b4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a4b5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a50e(CPU *c) {
  NATIVE_HOOK(0x1020a50eu) REGS; LOADALL;
L_1020a50e:;
  /* 1020a50e push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1020a50f mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1020a511 sub esp, 0x4c */ { u32 a_ = esp, b_ = 0x4cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a514 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a515 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a516 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a517 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a519 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1020a51a call 0x10204f80 */ esp -= 4; M32(esp) = 0x1020a51fu; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x1020a51au); RETCHK(0x1020a51fu, 0x1020a51au); LOADALL;
  /* 1020a51f mov esi, esp */ { esi = (u32)(esp); }
  /* 1020a521 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1020a523 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1020a526 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a527 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a528 call dword ptr [0x1020b0b0] */ { const u32 m_ = (u32)(0x1020b0b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a52eu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a52eu, 0x1020a528u); LOADALL; }
  /* 1020a52e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a530 je 0x1020a5a9 */ if (ZF_) goto L_1020a5a9;
  /* 1020a532 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 1020a535 lea eax, [ebp - 0x4c] */ eax = (u32)((u32)(ebp + 0xffffffb4u));
  /* 1020a538 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a539 call dword ptr [0x1020b0f0] */ { const u32 m_ = (u32)(0x1020b0f0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a53fu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a53fu, 0x1020a539u); LOADALL; }
  /* 1020a53f mov ecx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ecx = (u32)(M32(m_)); }
  /* 1020a542 mov eax, dword ptr [0x1020d950] */ { const u32 m_ = (u32)(0x1020d950u); eax = (u32)(M32(m_)); }
  /* 1020a547 lea edi, [ecx - 1] */ edi = (u32)((u32)(ecx + 0xffffffffu));
  /* 1020a54a not edi */ { edi = (u32)(~edi & 0xffffffffu); }
  /* 1020a54c and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1020a54e sub edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1020a550 mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a552 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a553 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a555 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1020a557 and esi, 0xfffffff1 */ { u32 a_ = esi, b_ = 0xfffffff1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1020a55a add esi, 0x11 */ { u32 a_ = esi, b_ = 0x11u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a55d imul esi, ecx */ { s64 p_ = (s64)(s32)esi * (s64)(s32)ecx; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; esi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1020a560 add esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1020a562 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a564 mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 1020a567 jb 0x1020a5a9 */ if (CF_) goto L_1020a5a9;
  /* 1020a569 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a56c je 0x1020a5ca */ if (ZF_) goto L_1020a5ca;
  /* 1020a56e mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1020a571 mov ebx, 0x1000 */ { ebx = (u32)(0x1000u); }
L_1020a576:;
  /* 1020a576 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1020a578 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1020a57b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a57c push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a57f call dword ptr [0x1020b0b0] */ { const u32 m_ = (u32)(0x1020b0b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a585u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a585u, 0x1020a57fu); LOADALL; }
  /* 1020a585 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a587 je 0x1020a5a9 */ if (ZF_) goto L_1020a5a9;
  /* 1020a589 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1020a58c add dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a58f test dword ptr [ebp - 0x18], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a592 je 0x1020a576 */ if (ZF_) goto L_1020a576;
  /* 1020a594 test byte ptr [ebp - 0x13], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffedu); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1020a598 mov eax, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); eax = (u32)(M32(m_)); }
  /* 1020a59b mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1020a59e je 0x1020a5a5 */ if (ZF_) goto L_1020a5a5;
  /* 1020a5a0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a5a2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a5a3 jmp 0x1020a5e9 */ goto L_1020a5e9;
L_1020a5a5:;
  /* 1020a5a5 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a5a7 jae 0x1020a5ad */ if (!CF_) goto L_1020a5ad;
L_1020a5a9:;
  /* 1020a5a9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a5ab jmp 0x1020a5e9 */ goto L_1020a5e9;
L_1020a5ad:;
  /* 1020a5ad cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a5af jae 0x1020a5b4 */ if (!CF_) goto L_1020a5b4;
  /* 1020a5b1 mov dword ptr [ebp - 4], esi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(esi); }
L_1020a5b4:;
  /* 1020a5b4 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1020a5b6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a5b7 push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a5ba push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a5bd call dword ptr [0x1020b09c] */ { const u32 m_ = (u32)(0x1020b09cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a5c3u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a5c3u, 0x1020a5bdu); LOADALL; }
  /* 1020a5c3 mov eax, dword ptr [0x1020d950] */ { const u32 m_ = (u32)(0x1020d950u); eax = (u32)(M32(m_)); }
  /* 1020a5c8 jmp 0x1020a5cd */ goto L_1020a5cd;
L_1020a5ca:;
  /* 1020a5ca mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
L_1020a5cd:;
  /* 1020a5cd dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1020a5ce neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1020a5d0 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 1020a5d2 and eax, 0x103 */ { u32 a_ = eax, b_ = 0x103u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a5d7 lea ecx, [ebp - 0xc] */ ecx = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1020a5da push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a5db inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a5dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a5dd push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a5e0 push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a5e3 call dword ptr [0x1020b0ec] */ { const u32 m_ = (u32)(0x1020b0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a5e9u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a5e9u, 0x1020a5e3u); LOADALL; }
L_1020a5e9:;
  /* 1020a5e9 lea esp, [ebp - 0x58] */ esp = (u32)((u32)(ebp + 0xffffffa8u));
  /* 1020a5ec pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020a5ed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020a5ee pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1020a5ef leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020a5f0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a5f1(CPU *c) {
  NATIVE_HOOK(0x1020a5f1u) REGS; LOADALL;
L_1020a5f1:;
  /* 1020a5f1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a5f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a5f3 call 0x10206441 */ esp -= 4; M32(esp) = 0x1020a5f8u; SAVEALL; F_10206441(c); ABI_CHECK(0x10206441u, 0x1020a5f3u); RETCHK(0x1020a5f8u, 0x1020a5f3u); LOADALL;
  /* 1020a5f8 mov edi, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); edi = (u32)(M32(m_)); }
  /* 1020a5fb cmp edi, dword ptr [0x1020d33c] */ { const u32 m_ = (u32)(0x1020d33cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a601 je 0x1020a60a */ if (ZF_) goto L_1020a60a;
  /* 1020a603 call 0x10208c9e */ esp -= 4; M32(esp) = 0x1020a608u; SAVEALL; F_10208c9e(c); ABI_CHECK(0x10208c9eu, 0x1020a603u); RETCHK(0x1020a608u, 0x1020a603u); LOADALL;
  /* 1020a608 mov edi, eax */ { edi = (u32)(eax); }
L_1020a60a:;
  /* 1020a60a mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
L_1020a60e:;
  /* 1020a60e cmp dword ptr [edi + 0x28], 1 */ { const u32 m_ = (u32)(edi + 0x28u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a612 movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 1020a615 jle 0x1020a625 */ if ((ZF_|LT_)) goto L_1020a625;
  /* 1020a617 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1020a619 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a61a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a61b call 0x1020a885 */ esp -= 4; M32(esp) = 0x1020a620u; SAVEALL; F_1020a885(c); ABI_CHECK(0x1020a885u, 0x1020a61bu); RETCHK(0x1020a620u, 0x1020a61bu); LOADALL;
  /* 1020a620 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a623 jmp 0x1020a62f */ goto L_1020a62f;
L_1020a625:;
  /* 1020a625 mov ecx, dword ptr [edi + 0x48] */ { const u32 m_ = (u32)(edi + 0x48u); ecx = (u32)(M32(m_)); }
  /* 1020a628 movzx eax, byte ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M8(m_)); }
  /* 1020a62c and eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020a62f:;
  /* 1020a62f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a631 je 0x1020a636 */ if (ZF_) goto L_1020a636;
  /* 1020a633 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a634 jmp 0x1020a60e */ goto L_1020a60e;
L_1020a636:;
  /* 1020a636 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1020a639 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a63a cmp ecx, 0x2d */ { u32 a_ = ecx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a63d mov edx, ecx */ { edx = (u32)(ecx); }
  /* 1020a63f je 0x1020a646 */ if (ZF_) goto L_1020a646;
  /* 1020a641 cmp ecx, 0x2b */ { u32 a_ = ecx, b_ = 0x2bu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a644 jne 0x1020a64a */ if (!ZF_) goto L_1020a64a;
L_1020a646:;
  /* 1020a646 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1020a649 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1020a64a:;
  /* 1020a64a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1020a64c:;
  /* 1020a64c cmp ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a64f jl 0x1020a65b */ if (LT_) goto L_1020a65b;
  /* 1020a651 cmp ecx, 0x39 */ { u32 a_ = ecx, b_ = 0x39u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a654 jg 0x1020a65b */ if (!(ZF_|LT_)) goto L_1020a65b;
  /* 1020a656 sub ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1020a659 jmp 0x1020a65e */ goto L_1020a65e;
L_1020a65b:;
  /* 1020a65b or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1020a65e:;
  /* 1020a65e cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a661 je 0x1020a66f */ if (ZF_) goto L_1020a66f;
  /* 1020a663 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 1020a666 lea eax, [ecx + eax*2] */ eax = (u32)((u32)(ecx + eax * 2u));
  /* 1020a669 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1020a66c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a66d jmp 0x1020a64c */ goto L_1020a64c;
L_1020a66f:;
  /* 1020a66f cmp edx, 0x2d */ { u32 a_ = edx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a672 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020a673 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020a674 jne 0x1020a678 */ if (!ZF_) goto L_1020a678;
  /* 1020a676 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
L_1020a678:;
  /* 1020a678 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a679(CPU *c) {
  NATIVE_HOOK(0x1020a679u) REGS; LOADALL;
L_1020a679:;
  /* 1020a679 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1020a67a mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1020a67c sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a67f mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 1020a684 push 6 */ { u32 v_ = 0x6u; esp -= 4; M32(esp) = v_; }
  /* 1020a686 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1020a689 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1020a68c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a68d push 0x1004 */ { u32 v_ = 0x1004u; esp -= 4; M32(esp) = v_; }
  /* 1020a692 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a695 mov byte ptr [ebp - 6], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffau); M8(m_) = (u8)(0x0u); }
  /* 1020a699 call dword ptr [0x1020b0d0] */ { const u32 m_ = (u32)(0x1020b0d0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a69fu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a69fu, 0x1020a699u); LOADALL; }
  /* 1020a69f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a6a1 jne 0x1020a6a8 */ if (!ZF_) goto L_1020a6a8;
  /* 1020a6a3 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a6a6 jmp 0x1020a6b2 */ goto L_1020a6b2;
L_1020a6a8:;
  /* 1020a6a8 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1020a6ab push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a6ac call 0x1020a5f1 */ esp -= 4; M32(esp) = 0x1020a6b1u; SAVEALL; F_1020a5f1(c); ABI_CHECK(0x1020a5f1u, 0x1020a6acu); RETCHK(0x1020a6b1u, 0x1020a6acu); LOADALL;
  /* 1020a6b1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a6b2:;
  /* 1020a6b2 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 1020a6b5 call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020a6bau; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020a6b5u); RETCHK(0x1020a6bau, 0x1020a6b5u); LOADALL;
  /* 1020a6ba leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020a6bb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a6bc(CPU *c) {
  NATIVE_HOOK(0x1020a6bcu) REGS; LOADALL;
L_1020a6bc:;
  /* 1020a6bc push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 1020a6be push 0x1020c200 */ { u32 v_ = 0x1020c200u; esp -= 4; M32(esp) = v_; }
  /* 1020a6c3 call 0x10205950 */ esp -= 4; M32(esp) = 0x1020a6c8u; SAVEALL; F_10205950(c); ABI_CHECK(0x10205950u, 0x1020a6c3u); RETCHK(0x1020a6c8u, 0x1020a6c3u); LOADALL;
  /* 1020a6c8 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 1020a6cd mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1020a6d0 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1020a6d2 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1020a6d5 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 1020a6d8 mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1020a6db mov ebx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (u32)(M32(m_)); }
  /* 1020a6dd mov dword ptr [ebp - 0x40], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(ebx); }
  /* 1020a6e0 mov dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(edi); }
  /* 1020a6e3 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1020a6e6 cmp eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a6e9 je 0x1020a862 */ if (ZF_) goto L_1020a862;
  /* 1020a6ef lea ecx, [ebp - 0x30] */ ecx = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1020a6f2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a6f3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a6f4 mov esi, dword ptr [0x1020b0c8] */ { const u32 m_ = (u32)(0x1020b0c8u); esi = (u32)(M32(m_)); }
  /* 1020a6fa call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1020a6fcu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a6fcu, 0x1020a6fau); LOADALL; }
  /* 1020a6fc test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a6fe je 0x1020a720 */ if (ZF_) goto L_1020a720;
  /* 1020a700 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a704 jne 0x1020a720 */ if (!ZF_) goto L_1020a720;
  /* 1020a706 lea eax, [ebp - 0x30] */ eax = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1020a709 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a70a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a70d call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1020a70fu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a70fu, 0x1020a70du); LOADALL; }
  /* 1020a70f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a711 je 0x1020a720 */ if (ZF_) goto L_1020a720;
  /* 1020a713 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a717 jne 0x1020a720 */ if (!ZF_) goto L_1020a720;
  /* 1020a719 mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1020a720:;
  /* 1020a720 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a723 je 0x1020a73f */ if (ZF_) goto L_1020a73f;
  /* 1020a725 cmp ebx, -1 */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a728 je 0x1020a72e */ if (ZF_) goto L_1020a72e;
  /* 1020a72a mov esi, ebx */ { esi = (u32)(ebx); }
  /* 1020a72c jmp 0x1020a73a */ goto L_1020a73a;
L_1020a72e:;
  /* 1020a72e push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a731 call 0x102083b0 */ esp -= 4; M32(esp) = 0x1020a736u; SAVEALL; F_102083b0(c); ABI_CHECK(0x102083b0u, 0x1020a731u); RETCHK(0x1020a736u, 0x1020a731u); LOADALL;
  /* 1020a736 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a737 mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a739 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1020a73a:;
  /* 1020a73a mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1020a73d jmp 0x1020a742 */ goto L_1020a742;
L_1020a73f:;
  /* 1020a73f mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
L_1020a742:;
  /* 1020a742 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a745 jne 0x1020a761 */ if (!ZF_) goto L_1020a761;
  /* 1020a747 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a748 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a749 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a74a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a74d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a74f push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a752 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a758u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a758u, 0x1020a752u); LOADALL; }
  /* 1020a758 mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a75a mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1020a75d cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a75f je 0x1020a7b9 */ if (ZF_) goto L_1020a7b9;
L_1020a761:;
  /* 1020a761 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1020a764 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1020a767 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1020a76a and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a76d call 0x10204f80 */ esp -= 4; M32(esp) = 0x1020a772u; SAVEALL; F_10204f80(c); ABI_CHECK(0x10204f80u, 0x1020a76du); RETCHK(0x1020a772u, 0x1020a76du); LOADALL;
  /* 1020a772 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1020a775 mov ebx, esp */ { ebx = (u32)(esp); }
  /* 1020a777 mov dword ptr [ebp - 0x48], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(ebx); }
  /* 1020a77a lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1020a77d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a77e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a77f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a780 call 0x102092d0 */ esp -= 4; M32(esp) = 0x1020a785u; SAVEALL; F_102092d0(c); ABI_CHECK(0x102092d0u, 0x1020a780u); RETCHK(0x1020a785u, 0x1020a780u); LOADALL;
  /* 1020a785 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a788 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a78c jmp 0x1020a7a5 */ goto L_1020a7a5;
L_1020a7a5:;
  /* 1020a7a5 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7a7 jne 0x1020a7c7 */ if (!ZF_) goto L_1020a7c7;
  /* 1020a7a9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7aa push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1020a7ac call 0x10206973 */ esp -= 4; M32(esp) = 0x1020a7b1u; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x1020a7acu); RETCHK(0x1020a7b1u, 0x1020a7acu); LOADALL;
  /* 1020a7b1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a7b2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a7b3 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1020a7b5 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7b7 jne 0x1020a7c0 */ if (!ZF_) goto L_1020a7c0;
L_1020a7b9:;
  /* 1020a7b9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a7bb jmp 0x1020a874 */ goto L_1020a874;
L_1020a7c0:;
  /* 1020a7c0 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1020a7c7:;
  /* 1020a7c7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7c8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a7c9 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7cc push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7cf push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a7d1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7d4 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a7dau; SAVEALL; call_ind(c, t_); RETCHK(0x1020a7dau, 0x1020a7d4u); LOADALL; }
  /* 1020a7da test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a7dc je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a7e2 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7e5 je 0x1020a807 */ if (ZF_) goto L_1020a807;
  /* 1020a7e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7e8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7e9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7ec push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7ef push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7f0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a7f1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7f2 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7f5 call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a7fbu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a7fbu, 0x1020a7f5u); LOADALL; }
  /* 1020a7fb test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a7fd je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a7ff mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1020a802 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1020a805 jmp 0x1020a865 */ goto L_1020a865;
L_1020a807:;
  /* 1020a807 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a80a jne 0x1020a822 */ if (!ZF_) goto L_1020a822;
  /* 1020a80c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a810 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a811 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a812 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a813 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a816 call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a81cu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a81cu, 0x1020a816u); LOADALL; }
  /* 1020a81c mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a81e cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a820 je 0x1020a865 */ if (ZF_) goto L_1020a865;
L_1020a822:;
  /* 1020a822 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a823 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a825 call 0x10206973 */ esp -= 4; M32(esp) = 0x1020a82au; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x1020a825u); RETCHK(0x1020a82au, 0x1020a825u); LOADALL;
  /* 1020a82a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a82b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a82c mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1020a82f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a831 je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a833 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a834 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a835 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a836 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a837 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a838 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a839 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a83a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a83d call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a843u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a843u, 0x1020a83du); LOADALL; }
  /* 1020a843 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a845 jne 0x1020a855 */ if (!ZF_) goto L_1020a855;
  /* 1020a847 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a84a call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a84fu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a84au); RETCHK(0x1020a84fu, 0x1020a84au); LOADALL;
  /* 1020a84f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a850 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1020a853 jmp 0x1020a865 */ goto L_1020a865;
L_1020a855:;
  /* 1020a855 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a859 je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a85b mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1020a85e mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1020a860 jmp 0x1020a865 */ goto L_1020a865;
L_1020a862:;
  /* 1020a862 mov ebx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ebx = (u32)(M32(m_)); }
L_1020a865:;
  /* 1020a865 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a868 je 0x1020a871 */ if (ZF_) goto L_1020a871;
  /* 1020a86a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a86b call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a870u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a86bu); RETCHK(0x1020a870u, 0x1020a86bu); LOADALL;
  /* 1020a870 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a871:;
  /* 1020a871 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1020a874:;
  /* 1020a874 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a877 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1020a87a call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020a87fu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020a87au); RETCHK(0x1020a87fu, 0x1020a87au); LOADALL;
  /* 1020a87f call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a884u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a87fu); RETCHK(0x1020a884u, 0x1020a87fu); LOADALL;
  /* 1020a884 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a78e(CPU *c) {
  NATIVE_HOOK(0x1020a78eu) REGS; LOADALL;
L_1020a78e:;
  /* 1020a78e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a790 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1020a791 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a792(CPU *c) {
  NATIVE_HOOK(0x1020a792u) REGS; LOADALL;
L_1020a792:;
  /* 1020a792 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1020a795 call 0x1020a50e */ esp -= 4; M32(esp) = 0x1020a79au; SAVEALL; F_1020a50e(c); ABI_CHECK(0x1020a50eu, 0x1020a795u); RETCHK(0x1020a79au, 0x1020a795u); LOADALL;
  /* 1020a79a xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1020a79c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1020a79e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1020a7a2 mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
  /* 1020a7a5 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7a7 jne 0x1020a7c7 */ if (!ZF_) goto L_1020a7c7;
  /* 1020a7a9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7aa push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1020a7ac call 0x10206973 */ esp -= 4; M32(esp) = 0x1020a7b1u; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x1020a7acu); RETCHK(0x1020a7b1u, 0x1020a7acu); LOADALL;
  /* 1020a7b1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a7b2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a7b3 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1020a7b5 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7b7 jne 0x1020a7c0 */ if (!ZF_) goto L_1020a7c0;
  /* 1020a7b9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a7bb jmp 0x1020a874 */ goto L_1020a874;
L_1020a7c0:;
  /* 1020a7c0 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1020a7c7:;
  /* 1020a7c7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7c8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a7c9 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7cc push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7cf push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a7d1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7d4 call dword ptr [0x1020b0d8] */ { const u32 m_ = (u32)(0x1020b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a7dau; SAVEALL; call_ind(c, t_); RETCHK(0x1020a7dau, 0x1020a7d4u); LOADALL; }
  /* 1020a7da test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a7dc je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a7e2 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a7e5 je 0x1020a807 */ if (ZF_) goto L_1020a807;
  /* 1020a7e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7e8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7e9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7ec push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7ef push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a7f0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a7f1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a7f2 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a7f5 call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a7fbu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a7fbu, 0x1020a7f5u); LOADALL; }
  /* 1020a7fb test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a7fd je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a7ff mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1020a802 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1020a805 jmp 0x1020a865 */ goto L_1020a865;
L_1020a807:;
  /* 1020a807 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a80a jne 0x1020a822 */ if (!ZF_) goto L_1020a822;
  /* 1020a80c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a80f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a810 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a811 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a812 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a813 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a816 call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a81cu; SAVEALL; call_ind(c, t_); RETCHK(0x1020a81cu, 0x1020a816u); LOADALL; }
  /* 1020a81c mov esi, eax */ { esi = (u32)(eax); }
  /* 1020a81e cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a820 je 0x1020a865 */ if (ZF_) goto L_1020a865;
L_1020a822:;
  /* 1020a822 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a823 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a825 call 0x10206973 */ esp -= 4; M32(esp) = 0x1020a82au; SAVEALL; F_10206973(c); ABI_CHECK(0x10206973u, 0x1020a825u); RETCHK(0x1020a82au, 0x1020a825u); LOADALL;
  /* 1020a82a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a82b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a82c mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1020a82f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a831 je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a833 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a834 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a835 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a836 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a837 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a838 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a839 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a83a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a83d call dword ptr [0x1020b07c] */ { const u32 m_ = (u32)(0x1020b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1020a843u; SAVEALL; call_ind(c, t_); RETCHK(0x1020a843u, 0x1020a83du); LOADALL; }
  /* 1020a843 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a845 jne 0x1020a855 */ if (!ZF_) goto L_1020a855;
  /* 1020a847 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a84a call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a84fu; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a84au); RETCHK(0x1020a84fu, 0x1020a84au); LOADALL;
  /* 1020a84f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020a850 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1020a853 jmp 0x1020a865 */ goto L_1020a865;
L_1020a855:;
  /* 1020a855 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a859 je 0x1020a865 */ if (ZF_) goto L_1020a865;
  /* 1020a85b mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1020a85e mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1020a860 jmp 0x1020a865 */ goto L_1020a865;
L_1020a865:;
  /* 1020a865 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a868 je 0x1020a871 */ if (ZF_) goto L_1020a871;
  /* 1020a86a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020a86b call 0x1020572e */ esp -= 4; M32(esp) = 0x1020a870u; SAVEALL; F_1020572e(c); ABI_CHECK(0x1020572eu, 0x1020a86bu); RETCHK(0x1020a870u, 0x1020a86bu); LOADALL;
  /* 1020a870 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1020a871:;
  /* 1020a871 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1020a874:;
  /* 1020a874 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1020a877 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1020a87a call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020a87fu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020a87au); RETCHK(0x1020a87fu, 0x1020a87au); LOADALL;
  /* 1020a87f call 0x1020598b */ esp -= 4; M32(esp) = 0x1020a884u; SAVEALL; F_1020598b(c); ABI_CHECK(0x1020598bu, 0x1020a87fu); RETCHK(0x1020a884u, 0x1020a87fu); LOADALL;
  /* 1020a884 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020a885(CPU *c) {
  NATIVE_HOOK(0x1020a885u) REGS; LOADALL;
L_1020a885:;
  /* 1020a885 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1020a886 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1020a888 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a889 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1020a88c lea ecx, [eax + 1] */ ecx = (u32)((u32)(eax + 0x1u));
  /* 1020a88f cmp ecx, 0x100 */ { u32 a_ = ecx, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1020a895 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1020a898 ja 0x1020a8a3 */ if (!(CF_|ZF_)) goto L_1020a8a3;
  /* 1020a89a mov ecx, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); ecx = (u32)(M32(m_)); }
  /* 1020a89d movzx eax, word ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M16(m_)); }
  /* 1020a8a1 jmp 0x1020a8f7 */ goto L_1020a8f7;
L_1020a8a3:;
  /* 1020a8a3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020a8a4 mov edx, eax */ { edx = (u32)(eax); }
  /* 1020a8a6 sar edx, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1020a8a9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020a8aa mov edi, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); edi = (u32)(M32(m_)); }
  /* 1020a8ad movzx esi, dl */ { esi = (u32)((edx & 0xffu)); }
  /* 1020a8b0 test byte ptr [edi + esi*2 + 1], 0x80 */ { const u32 m_ = (u32)(edi + esi * 2u + 0x1u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1020a8b5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020a8b6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020a8b7 je 0x1020a8c8 */ if (ZF_) goto L_1020a8c8;
  /* 1020a8b9 push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1020a8bb mov byte ptr [ebp - 3], al */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020a8be mov byte ptr [ebp - 4], dl */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1020a8c1 mov byte ptr [ebp - 2], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffeu); M8(m_) = (u8)(0x0u); }
  /* 1020a8c5 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1020a8c6 jmp 0x1020a8d2 */ goto L_1020a8d2;
L_1020a8c8:;
  /* 1020a8c8 mov byte ptr [ebp - 4], al */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020a8cb xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a8cd mov byte ptr [ebp - 3], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)(0x0u); }
  /* 1020a8d1 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1020a8d2:;
  /* 1020a8d2 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a8d4 push dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a8d7 push dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020a8da lea ecx, [ebp + 0xe] */ ecx = (u32)((u32)(ebp + 0xeu));
  /* 1020a8dd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020a8de push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a8df lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1020a8e2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020a8e3 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1020a8e5 call 0x10209ae8 */ esp -= 4; M32(esp) = 0x1020a8eau; SAVEALL; F_10209ae8(c); ABI_CHECK(0x10209ae8u, 0x1020a8e5u); RETCHK(0x1020a8eau, 0x1020a8e5u); LOADALL;
  /* 1020a8ea add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020a8ed test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020a8ef jne 0x1020a8f3 */ if (!ZF_) goto L_1020a8f3;
  /* 1020a8f1 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020a8f2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1020a8f3:;
  /* 1020a8f3 movzx eax, word ptr [ebp + 0xe] */ { const u32 m_ = (u32)(ebp + 0xeu); eax = (u32)(M16(m_)); }
L_1020a8f7:;
  /* 1020a8f7 and eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020a8fa leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1020a8fb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020ab1e(CPU *c) {
  NATIVE_HOOK(0x1020ab1eu) REGS; LOADALL;
L_1020ab1e:;
  /* 1020ab1e jmp dword ptr [0x1020b008] */ { const u32 m_ = (u32)(0x1020b008u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
}

void F_1020ab30(CPU *c) {
  NATIVE_HOOK(0x1020ab30u) REGS; LOADALL;
L_1020ab30:;
  /* 1020ab30 mov eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1020ab33 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020ab34 call 0x10204e07 */ esp -= 4; M32(esp) = 0x1020ab39u; SAVEALL; F_10204e07(c); ABI_CHECK(0x10204e07u, 0x1020ab34u); RETCHK(0x1020ab39u, 0x1020ab34u); LOADALL;
  /* 1020ab39 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1020ab3a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1020ab3b(CPU *c) {
  NATIVE_HOOK(0x1020ab3bu) REGS; LOADALL;
  goto L_1020ab3b;
L_10205054:;
  /* 10205054 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10205055 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10205057 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020505a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1020505b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020505c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020505d cld */ c->df = 0;
  /* 1020505e mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10205061 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10205063 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10205064 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10205065 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10205066 push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10205069 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020506c push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1020506f push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10205072 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10205075 call 0x10206366 */ esp -= 4; M32(esp) = 0x1020507au; SAVEALL; F_10206366(c); ABI_CHECK(0x10206366u, 0x10205075u); RETCHK(0x1020507au, 0x10205075u); LOADALL;
  /* 1020507a add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020507d mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10205080 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10205081 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10205082 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10205083 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10205086 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10205088 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10205089 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1020ab3b:;
  /* 1020ab3b mov eax, 0x1020c2ec */ { eax = (u32)(0x1020c2ecu); }
  /* 1020ab40 jmp 0x10205054 */ goto L_10205054;
}

void F_10301000(CPU *c) {
  NATIVE_HOOK(0x10301000u) REGS; LOADALL;
L_10301000:;
  /* 10301000 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10301005 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301010(CPU *c) {
  NATIVE_HOOK(0x10301010u) REGS; LOADALL;
L_10301010:;
  /* 10301010 mov dword ptr [ecx], 0x1030912c */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1030912cu); }
  /* 10301016 add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10301019 jmp 0x10301b70 */ goto L_10301b70;
L_10301b70:;
  /* 10301b70 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10301b76 jmp 0x10302770 */ goto L_10302770;
L_10302770:;
  /* 10302770 mov dword ptr [ecx], 0x10309154 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x10309154u); }
  /* 10302776 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10301020(CPU *c) {
  NATIVE_HOOK(0x10301020u) REGS; LOADALL;
L_10301020:;
  /* 10301020 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10301024 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10301027 add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030102a call 0x103024f0 */ esp -= 4; M32(esp) = 0x1030102fu; SAVEALL; F_103024f0(c); ABI_CHECK(0x103024f0u, 0x1030102au); RETCHK(0x1030102fu, 0x1030102au); LOADALL;
  /* 1030102f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301040(CPU *c) {
  NATIVE_HOOK(0x10301040u) REGS; LOADALL;
L_10301040:;
  /* 10301040 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10301041 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10301043 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10301046 sub esp, 0xc0 */ { u32 a_ = esp, b_ = 0xc0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030104c mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301051 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10301054 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301055 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301056 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10301058 mov dword ptr [esp + 0xc4], eax */ { const u32 m_ = (u32)(esp + 0xc4u); M32(m_) = (u32)(eax); }
  /* 1030105f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301061 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10301069 mov ecx, 0x2d */ { ecx = (u32)(0x2du); }
  /* 1030106e lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10301072 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10301074 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10301077 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1030107b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030107c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030107d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030107e push 0x3e9 */ { u32 v_ = 0x3e9u; esp -= 4; M32(esp) = v_; }
  /* 10301083 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301086 call 0x10302700 */ esp -= 4; M32(esp) = 0x1030108bu; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301086u); RETCHK(0x1030108bu, 0x10301086u); LOADALL;
  /* 1030108b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030108d jl 0x103010aa */ if (LT_) goto L_103010aa;
  /* 1030108f mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10301092 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301095 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10301097 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301098 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 1030109c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030109d mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 103010a1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103010a2 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 103010a6 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103010a7 call dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103010aau; SAVEALL; call_ind(c, t_); RETCHK(0x103010aau, 0x103010a7u); LOADALL; }
L_103010aa:;
  /* 103010aa mov ecx, dword ptr [esp + 0xc4] */ { const u32 m_ = (u32)(esp + 0xc4u); ecx = (u32)(M32(m_)); }
  /* 103010b1 call 0x10302a7d */ esp -= 4; M32(esp) = 0x103010b6u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103010b1u); RETCHK(0x103010b6u, 0x103010b1u); LOADALL;
  /* 103010b6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103010b7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103010b8 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 103010ba pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103010bb ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103010c0(CPU *c) {
  NATIVE_HOOK(0x103010c0u) REGS; LOADALL;
L_103010c0:;
  /* 103010c0 sub esp, 0x58 */ { u32 a_ = esp, b_ = 0x58u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103010c3 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103010c8 mov edx, dword ptr [esp + 0x5c] */ { const u32 m_ = (u32)(esp + 0x5cu); edx = (u32)(M32(m_)); }
  /* 103010cc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103010cd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103010ce mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103010d0 mov dword ptr [esp + 0x5c], eax */ { const u32 m_ = (u32)(esp + 0x5cu); M32(m_) = (u32)(eax); }
  /* 103010d4 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103010d6 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 103010de mov ecx, 0x14 */ { ecx = (u32)(0x14u); }
  /* 103010e3 lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 103010e7 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 103010e9 mov ecx, dword ptr [esp + 0x68] */ { const u32 m_ = (u32)(esp + 0x68u); ecx = (u32)(M32(m_)); }
  /* 103010ed lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 103010f1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103010f2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103010f3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103010f4 push 0x3eb */ { u32 v_ = 0x3ebu; esp -= 4; M32(esp) = v_; }
  /* 103010f9 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 103010fc call 0x10302700 */ esp -= 4; M32(esp) = 0x10301101u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x103010fcu); RETCHK(0x10301101u, 0x103010fcu); LOADALL;
  /* 10301101 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10301103 jl 0x10301126 */ if (LT_) goto L_10301126;
  /* 10301105 mov edx, dword ptr [esp + 0x6c] */ { const u32 m_ = (u32)(esp + 0x6cu); edx = (u32)(M32(m_)); }
  /* 10301109 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1030110c mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 1030110e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030110f lea edx, [esp + 0x34] */ edx = (u32)((u32)(esp + 0x34u));
  /* 10301113 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301114 mov edx, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); edx = (u32)(M32(m_)); }
  /* 10301118 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301119 lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 1030111d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030111e mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 10301122 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301123 call dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301126u; SAVEALL; call_ind(c, t_); RETCHK(0x10301126u, 0x10301123u); LOADALL; }
L_10301126:;
  /* 10301126 mov ecx, dword ptr [esp + 0x5c] */ { const u32 m_ = (u32)(esp + 0x5cu); ecx = (u32)(M32(m_)); }
  /* 1030112a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030112b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030112c call 0x10302a7d */ esp -= 4; M32(esp) = 0x10301131u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x1030112cu); RETCHK(0x10301131u, 0x1030112cu); LOADALL;
  /* 10301131 add esp, 0x58 */ { u32 a_ = esp, b_ = 0x58u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301134 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301140(CPU *c) {
  NATIVE_HOOK(0x10301140u) REGS; LOADALL;
L_10301140:;
  /* 10301140 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10301141 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10301143 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10301146 sub esp, 0xdd0 */ { u32 a_ = esp, b_ = 0xdd0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030114c mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301151 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10301154 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301155 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301156 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10301158 mov dword ptr [esp + 0xdd4], eax */ { const u32 m_ = (u32)(esp + 0xdd4u); M32(m_) = (u32)(eax); }
  /* 1030115f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301161 mov word ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M16(m_) = (u16)(0x0u); }
  /* 10301168 mov ecx, 0x370 */ { ecx = (u32)(0x370u); }
  /* 1030116d lea edi, [esp + 0xa] */ edi = (u32)((u32)(esp + 0xau));
  /* 10301171 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10301173 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10301176 stosw word ptr es:[edi], ax */ { u32 st_ = c->df ? (u32)-2 : 2u; M16(edi) = (u16)(eax & 0xffffu); edi += st_; }
  /* 10301178 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1030117c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030117d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030117e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030117f push 0x3ed */ { u32 v_ = 0x3edu; esp -= 4; M32(esp) = v_; }
  /* 10301184 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301187 call 0x10302700 */ esp -= 4; M32(esp) = 0x1030118cu; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301187u); RETCHK(0x1030118cu, 0x10301187u); LOADALL;
  /* 1030118c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030118e jl 0x103011ab */ if (LT_) goto L_103011ab;
  /* 10301190 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10301193 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301196 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10301198 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301199 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 1030119d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030119e mov edx, dword ptr [esp + 0x12] */ { const u32 m_ = (u32)(esp + 0x12u); edx = (u32)(M32(m_)); }
  /* 103011a2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103011a3 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 103011a7 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103011a8 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103011abu; SAVEALL; call_ind(c, t_); RETCHK(0x103011abu, 0x103011a8u); LOADALL; }
L_103011ab:;
  /* 103011ab mov ecx, dword ptr [esp + 0xdd4] */ { const u32 m_ = (u32)(esp + 0xdd4u); ecx = (u32)(M32(m_)); }
  /* 103011b2 call 0x10302a7d */ esp -= 4; M32(esp) = 0x103011b7u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103011b2u); RETCHK(0x103011b7u, 0x103011b2u); LOADALL;
  /* 103011b7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103011b8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103011b9 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 103011bb pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103011bc ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103011c0(CPU *c) {
  NATIVE_HOOK(0x103011c0u) REGS; LOADALL;
L_103011c0:;
  /* 103011c0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103011c1 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 103011c5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103011c6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103011c8 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103011cc lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 103011d0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103011d1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103011d2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103011d3 push 0x3f1 */ { u32 v_ = 0x3f1u; esp -= 4; M32(esp) = v_; }
  /* 103011d8 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 103011db mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 103011e3 call 0x10302700 */ esp -= 4; M32(esp) = 0x103011e8u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x103011e3u); RETCHK(0x103011e8u, 0x103011e3u); LOADALL;
  /* 103011e8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103011ea jl 0x103011fe */ if (LT_) goto L_103011fe;
  /* 103011ec mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 103011f0 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103011f3 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 103011f5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103011f6 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 103011fa push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103011fb call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103011feu; SAVEALL; call_ind(c, t_); RETCHK(0x103011feu, 0x103011fbu); LOADALL; }
L_103011fe:;
  /* 103011fe pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103011ff pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10301200 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301210(CPU *c) {
  NATIVE_HOOK(0x10301210u) REGS; LOADALL;
L_10301210:;
  /* 10301210 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10301211 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10301213 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10301216 sub esp, 0xd0 */ { u32 a_ = esp, b_ = 0xd0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030121c mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301221 mov dword ptr [esp + 0xcc], eax */ { const u32 m_ = (u32)(esp + 0xccu); M32(m_) = (u32)(eax); }
  /* 10301228 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030122a mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 1030122e mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10301231 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10301235 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 10301239 mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1030123d mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10301241 mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 10301245 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 10301249 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030124a mov word ptr [esp + 0x21], ax */ { const u32 m_ = (u32)(esp + 0x21u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030124f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301250 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10301252 mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301256 mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 1030125b mov ecx, 0x2a */ { ecx = (u32)(0x2au); }
  /* 10301260 lea edi, [esp + 0x28] */ edi = (u32)((u32)(esp + 0x28u));
  /* 10301264 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10301266 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10301269 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 1030126d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030126e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030126f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301270 push 0x3f2 */ { u32 v_ = 0x3f2u; esp -= 4; M32(esp) = v_; }
  /* 10301275 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301278 call 0x10302700 */ esp -= 4; M32(esp) = 0x1030127du; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301278u); RETCHK(0x1030127du, 0x10301278u); LOADALL;
  /* 1030127d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030127f jl 0x103012a8 */ if (LT_) goto L_103012a8;
  /* 10301281 mov eax, dword ptr [esp + 0xcc] */ { const u32 m_ = (u32)(esp + 0xccu); eax = (u32)(M32(m_)); }
  /* 10301288 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1030128b mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 1030128d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030128e mov eax, dword ptr [esp + 0xcc] */ { const u32 m_ = (u32)(esp + 0xccu); eax = (u32)(M32(m_)); }
  /* 10301295 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301296 lea eax, [esp + 0x50] */ eax = (u32)((u32)(esp + 0x50u));
  /* 1030129a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030129b lea eax, [esp + 0x34] */ eax = (u32)((u32)(esp + 0x34u));
  /* 1030129f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103012a0 lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 103012a4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103012a5 call dword ptr [edx + 0x14] */ { const u32 m_ = (u32)(edx + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103012a8u; SAVEALL; call_ind(c, t_); RETCHK(0x103012a8u, 0x103012a5u); LOADALL; }
L_103012a8:;
  /* 103012a8 mov ecx, dword ptr [esp + 0xd4] */ { const u32 m_ = (u32)(esp + 0xd4u); ecx = (u32)(M32(m_)); }
  /* 103012af call 0x10302a7d */ esp -= 4; M32(esp) = 0x103012b4u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103012afu); RETCHK(0x103012b4u, 0x103012afu); LOADALL;
  /* 103012b4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103012b5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103012b6 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 103012b8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103012b9 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103012c0(CPU *c) {
  NATIVE_HOOK(0x103012c0u) REGS; LOADALL;
L_103012c0:;
  /* 103012c0 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103012c3 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103012c8 mov edx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edx = (u32)(M32(m_)); }
  /* 103012cc mov dword ptr [esp + 0x24], eax */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(eax); }
  /* 103012d0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103012d2 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 103012d6 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 103012da mov dword ptr [esp + 0xc], eax */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(eax); }
  /* 103012de mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 103012e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103012e3 mov dword ptr [esp + 0x18], eax */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(eax); }
  /* 103012e7 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103012e9 mov dword ptr [esp + 0x1c], eax */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(eax); }
  /* 103012ed mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 103012f1 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 103012f5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103012f6 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 103012fa mov eax, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); eax = (u32)(M32(m_)); }
  /* 103012fe push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103012ff push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301300 push 0x3f4 */ { u32 v_ = 0x3f4u; esp -= 4; M32(esp) = v_; }
  /* 10301305 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301308 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10301310 call 0x10302700 */ esp -= 4; M32(esp) = 0x10301315u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301310u); RETCHK(0x10301315u, 0x10301310u); LOADALL;
  /* 10301315 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10301317 jl 0x10301330 */ if (LT_) goto L_10301330;
  /* 10301319 mov eax, dword ptr [esp + 0x38] */ { const u32 m_ = (u32)(esp + 0x38u); eax = (u32)(M32(m_)); }
  /* 1030131d mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301320 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301322 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301323 lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 10301327 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301328 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1030132c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030132d call dword ptr [edx + 0x18] */ { const u32 m_ = (u32)(edx + 0x18u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301330u; SAVEALL; call_ind(c, t_); RETCHK(0x10301330u, 0x1030132du); LOADALL; }
L_10301330:;
  /* 10301330 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 10301334 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301335 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030133au; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301335u); RETCHK(0x1030133au, 0x10301335u); LOADALL;
  /* 1030133a add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030133d ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301340(CPU *c) {
  NATIVE_HOOK(0x10301340u) REGS; LOADALL;
L_10301340:;
  /* 10301340 sub esp, 0x44 */ { u32 a_ = esp, b_ = 0x44u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301343 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301348 mov dword ptr [esp + 0x40], eax */ { const u32 m_ = (u32)(esp + 0x40u); M32(m_) = (u32)(eax); }
  /* 1030134c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030134e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10301352 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301353 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10301355 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301357 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1030135b mov dword ptr [esp + 0x24], ecx */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(ecx); }
  /* 1030135f mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 10301363 mov dword ptr [esp + 0x28], ecx */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(ecx); }
  /* 10301367 mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 1030136b mov dword ptr [esp + 0x2c], ecx */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 1030136f mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 10301373 mov dword ptr [esp + 0x30], ecx */ { const u32 m_ = (u32)(esp + 0x30u); M32(m_) = (u32)(ecx); }
  /* 10301377 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 1030137b mov dword ptr [esp + 0x34], ecx */ { const u32 m_ = (u32)(esp + 0x34u); M32(m_) = (u32)(ecx); }
  /* 1030137f mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 10301383 mov dword ptr [esp + 0x38], ecx */ { const u32 m_ = (u32)(esp + 0x38u); M32(m_) = (u32)(ecx); }
  /* 10301387 mov word ptr [esp + 0x21], ax */ { const u32 m_ = (u32)(esp + 0x21u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030138c mov dword ptr [esp + 0x3c], ecx */ { const u32 m_ = (u32)(esp + 0x3cu); M32(m_) = (u32)(ecx); }
  /* 10301390 lea edx, [esp + 4] */ edx = (u32)((u32)(esp + 0x4u));
  /* 10301394 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301395 mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301399 mov eax, dword ptr [esp + 0x54] */ { const u32 m_ = (u32)(esp + 0x54u); eax = (u32)(M32(m_)); }
  /* 1030139d mov dword ptr [esp + 0x44], ecx */ { const u32 m_ = (u32)(esp + 0x44u); M32(m_) = (u32)(ecx); }
  /* 103013a1 mov ecx, dword ptr [esp + 0x50] */ { const u32 m_ = (u32)(esp + 0x50u); ecx = (u32)(M32(m_)); }
  /* 103013a5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103013a6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103013a7 push 0x3f5 */ { u32 v_ = 0x3f5u; esp -= 4; M32(esp) = v_; }
  /* 103013ac lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 103013af mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 103013b4 call 0x10302700 */ esp -= 4; M32(esp) = 0x103013b9u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x103013b4u); RETCHK(0x103013b9u, 0x103013b4u); LOADALL;
  /* 103013b9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103013bb jl 0x103013cf */ if (LT_) goto L_103013cf;
  /* 103013bd mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103013c0 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 103013c2 lea eax, [esp + 0x24] */ eax = (u32)((u32)(esp + 0x24u));
  /* 103013c6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103013c7 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 103013cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103013cc call dword ptr [edx + 0x1c] */ { const u32 m_ = (u32)(edx + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103013cfu; SAVEALL; call_ind(c, t_); RETCHK(0x103013cfu, 0x103013ccu); LOADALL; }
L_103013cf:;
  /* 103013cf mov ecx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); ecx = (u32)(M32(m_)); }
  /* 103013d3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103013d4 call 0x10302a7d */ esp -= 4; M32(esp) = 0x103013d9u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103013d4u); RETCHK(0x103013d9u, 0x103013d4u); LOADALL;
  /* 103013d9 add esp, 0x44 */ { u32 a_ = esp, b_ = 0x44u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103013dc ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103013e0(CPU *c) {
  NATIVE_HOOK(0x103013e0u) REGS; LOADALL;
L_103013e0:;
  /* 103013e0 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103013e3 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103013e8 mov edx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edx = (u32)(M32(m_)); }
  /* 103013ec mov dword ptr [esp + 0x24], eax */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(eax); }
  /* 103013f0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103013f2 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 103013f6 mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 103013fa mov dword ptr [esp + 0xc], eax */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(eax); }
  /* 103013fe mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10301402 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301403 mov dword ptr [esp + 0x18], eax */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(eax); }
  /* 10301407 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10301409 mov dword ptr [esp + 0x1c], eax */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(eax); }
  /* 1030140d mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 10301411 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 10301415 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301416 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 1030141a mov eax, dword ptr [esp + 0x34] */ { const u32 m_ = (u32)(esp + 0x34u); eax = (u32)(M32(m_)); }
  /* 1030141e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030141f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301420 push 0x3f7 */ { u32 v_ = 0x3f7u; esp -= 4; M32(esp) = v_; }
  /* 10301425 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301428 mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10301430 call 0x10302700 */ esp -= 4; M32(esp) = 0x10301435u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301430u); RETCHK(0x10301435u, 0x10301430u); LOADALL;
  /* 10301435 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10301437 jl 0x10301450 */ if (LT_) goto L_10301450;
  /* 10301439 mov eax, dword ptr [esp + 0x38] */ { const u32 m_ = (u32)(esp + 0x38u); eax = (u32)(M32(m_)); }
  /* 1030143d mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301440 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301442 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301443 lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 10301447 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301448 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1030144c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030144d call dword ptr [edx + 0x20] */ { const u32 m_ = (u32)(edx + 0x20u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301450u; SAVEALL; call_ind(c, t_); RETCHK(0x10301450u, 0x1030144du); LOADALL; }
L_10301450:;
  /* 10301450 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 10301454 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301455 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030145au; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301455u); RETCHK(0x1030145au, 0x10301455u); LOADALL;
  /* 1030145a add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030145d ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301460(CPU *c) {
  NATIVE_HOOK(0x10301460u) REGS; LOADALL;
L_10301460:;
  /* 10301460 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301463 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301468 mov edx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); edx = (u32)(M32(m_)); }
  /* 1030146c mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 10301470 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301472 mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10301476 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 1030147a mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1030147e mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 10301482 mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10301486 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301487 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 1030148b mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1030148d mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 10301491 mov word ptr [esp + 0x21], ax */ { const u32 m_ = (u32)(esp + 0x21u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 10301496 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 1030149a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030149b mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030149f mov eax, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); eax = (u32)(M32(m_)); }
  /* 103014a3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103014a4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103014a5 push 0x3f8 */ { u32 v_ = 0x3f8u; esp -= 4; M32(esp) = v_; }
  /* 103014aa lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 103014ad mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 103014b2 call 0x10302700 */ esp -= 4; M32(esp) = 0x103014b7u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x103014b2u); RETCHK(0x103014b7u, 0x103014b2u); LOADALL;
  /* 103014b7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103014b9 jl 0x103014c8 */ if (LT_) goto L_103014c8;
  /* 103014bb mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103014be mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 103014c0 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 103014c4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103014c5 call dword ptr [edx + 0x24] */ { const u32 m_ = (u32)(edx + 0x24u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103014c8u; SAVEALL; call_ind(c, t_); RETCHK(0x103014c8u, 0x103014c5u); LOADALL; }
L_103014c8:;
  /* 103014c8 mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 103014cc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103014cd call 0x10302a7d */ esp -= 4; M32(esp) = 0x103014d2u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103014cdu); RETCHK(0x103014d2u, 0x103014cdu); LOADALL;
  /* 103014d2 add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103014d5 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103014e0(CPU *c) {
  NATIVE_HOOK(0x103014e0u) REGS; LOADALL;
L_103014e0:;
  /* 103014e0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103014e1 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 103014e5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103014e6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103014e8 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103014ec lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 103014f0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103014f1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103014f2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103014f3 push 0x3fc */ { u32 v_ = 0x3fcu; esp -= 4; M32(esp) = v_; }
  /* 103014f8 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 103014fb mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10301503 call 0x10302700 */ esp -= 4; M32(esp) = 0x10301508u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301503u); RETCHK(0x10301508u, 0x10301503u); LOADALL;
  /* 10301508 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030150a jl 0x1030151e */ if (LT_) goto L_1030151e;
  /* 1030150c mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10301510 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301513 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10301515 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301516 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 1030151a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030151b call dword ptr [eax + 0x28] */ { const u32 m_ = (u32)(eax + 0x28u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030151eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030151eu, 0x1030151bu); LOADALL; }
L_1030151e:;
  /* 1030151e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030151f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10301520 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10301530(CPU *c) {
  NATIVE_HOOK(0x10301530u) REGS; LOADALL;
L_10301530:;
  /* 10301530 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301533 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301538 mov edx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); edx = (u32)(M32(m_)); }
  /* 1030153c mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 10301540 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301542 mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10301546 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 1030154a mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1030154e mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 10301552 mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10301556 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301557 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 1030155b mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1030155d mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 10301561 mov word ptr [esp + 0x21], ax */ { const u32 m_ = (u32)(esp + 0x21u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 10301566 lea ecx, [esp + 4] */ ecx = (u32)((u32)(esp + 0x4u));
  /* 1030156a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030156b mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1030156f mov eax, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); eax = (u32)(M32(m_)); }
  /* 10301573 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301574 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301575 push 0x3fd */ { u32 v_ = 0x3fdu; esp -= 4; M32(esp) = v_; }
  /* 1030157a lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 1030157d mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 10301582 call 0x10302700 */ esp -= 4; M32(esp) = 0x10301587u; SAVEALL; F_10302700(c); ABI_CHECK(0x10302700u, 0x10301582u); RETCHK(0x10301587u, 0x10301582u); LOADALL;
  /* 10301587 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10301589 jl 0x10301598 */ if (LT_) goto L_10301598;
  /* 1030158b mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1030158e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301590 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10301594 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301595 call dword ptr [edx + 0x2c] */ { const u32 m_ = (u32)(edx + 0x2cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301598u; SAVEALL; call_ind(c, t_); RETCHK(0x10301598u, 0x10301595u); LOADALL; }
L_10301598:;
  /* 10301598 mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 1030159c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030159d call 0x10302a7d */ esp -= 4; M32(esp) = 0x103015a2u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x1030159du); RETCHK(0x103015a2u, 0x1030159du); LOADALL;
  /* 103015a2 add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103015a5 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103015b0(CPU *c) {
  NATIVE_HOOK(0x103015b0u) REGS; LOADALL;
L_103015b0:;
  /* 103015b0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 103015b4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103015b5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103015b6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 103015b8 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 103015be push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 103015c3 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 103015c6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103015c7 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 103015cb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103015cc push 0x3e8 */ { u32 v_ = 0x3e8u; esp -= 4; M32(esp) = v_; }
  /* 103015d1 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 103015d4 mov word ptr [esi + 4], 0x3e8 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3e8u); }
  /* 103015da mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 103015dc call 0x103026c0 */ esp -= 4; M32(esp) = 0x103015e1u; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x103015dcu); RETCHK(0x103015e1u, 0x103015dcu); LOADALL;
  /* 103015e1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103015e3 jge 0x103015ec */ if (!LT_) goto L_103015ec;
  /* 103015e5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103015e6 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103015e8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103015e9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103015ec:;
  /* 103015ec mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103015ef mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 103015f1 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103015f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103015f5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103015f6 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103015f8u; SAVEALL; call_ind(c, t_); RETCHK(0x103015f8u, 0x103015f6u); LOADALL; }
  /* 103015f8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103015f9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103015fa ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301600(CPU *c) {
  NATIVE_HOOK(0x10301600u) REGS; LOADALL;
L_10301600:;
  /* 10301600 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301603 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301608 mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 1030160c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030160e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10301612 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10301616 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1030161a mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1030161e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030161f mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 10301623 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301624 mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 10301628 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1030162a mov ecx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ecx = (u32)(M32(m_)); }
  /* 1030162e push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10301630 mov dword ptr [esp + 0x25], eax */ { const u32 m_ = (u32)(esp + 0x25u); M32(m_) = (u32)(eax); }
  /* 10301634 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301635 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10301639 mov word ptr [esp + 0x2d], ax */ { const u32 m_ = (u32)(esp + 0x2du); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030163e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030163f mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 10301644 mov byte ptr [esp + 0x33], al */ { const u32 m_ = (u32)(esp + 0x33u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301648 call 0x10302a90 */ esp -= 4; M32(esp) = 0x1030164du; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x10301648u); RETCHK(0x1030164du, 0x10301648u); LOADALL;
  /* 1030164d mov eax, dword ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); eax = (u32)(M32(m_)); }
  /* 10301651 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301654 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1030165a push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 1030165f lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10301662 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301663 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10301667 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301668 push 0x3ea */ { u32 v_ = 0x3eau; esp -= 4; M32(esp) = v_; }
  /* 1030166d lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10301670 mov word ptr [esi + 4], 0x3ea */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3eau); }
  /* 10301676 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10301678 call 0x103026c0 */ esp -= 4; M32(esp) = 0x1030167du; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x10301678u); RETCHK(0x1030167du, 0x10301678u); LOADALL;
  /* 1030167d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030167f jge 0x10301694 */ if (!LT_) goto L_10301694;
  /* 10301681 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301682 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301684 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301685 mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 10301689 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030168eu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301689u); RETCHK(0x1030168eu, 0x10301689u); LOADALL;
  /* 1030168e add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301691 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301694:;
  /* 10301694 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301697 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301699 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030169c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030169d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030169e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103016a0u; SAVEALL; call_ind(c, t_); RETCHK(0x103016a0u, 0x1030169eu); LOADALL; }
  /* 103016a0 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 103016a4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103016a5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103016a6 call 0x10302a7d */ esp -= 4; M32(esp) = 0x103016abu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103016a6u); RETCHK(0x103016abu, 0x103016a6u); LOADALL;
  /* 103016ab add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103016ae ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_103016c0(CPU *c) {
  NATIVE_HOOK(0x103016c0u) REGS; LOADALL;
L_103016c0:;
  /* 103016c0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 103016c4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103016c5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103016c6 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 103016c8 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 103016ce push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 103016d3 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 103016d6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103016d7 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 103016db push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103016dc push 0x3ec */ { u32 v_ = 0x3ecu; esp -= 4; M32(esp) = v_; }
  /* 103016e1 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 103016e4 mov word ptr [esi + 4], 0x3ec */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3ecu); }
  /* 103016ea mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 103016ec call 0x103026c0 */ esp -= 4; M32(esp) = 0x103016f1u; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x103016ecu); RETCHK(0x103016f1u, 0x103016ecu); LOADALL;
  /* 103016f1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103016f3 jge 0x103016fc */ if (!LT_) goto L_103016fc;
  /* 103016f5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103016f6 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103016f8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103016f9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103016fc:;
  /* 103016fc mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103016ff mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301701 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10301704 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301705 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301706 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301708u; SAVEALL; call_ind(c, t_); RETCHK(0x10301708u, 0x10301706u); LOADALL; }
  /* 10301708 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301709 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030170a ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301710(CPU *c) {
  NATIVE_HOOK(0x10301710u) REGS; LOADALL;
L_10301710:;
  /* 10301710 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10301711 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10301713 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10301716 sub esp, 0xb4 */ { u32 a_ = esp, b_ = 0xb4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030171c mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301721 mov dword ptr [esp + 0xb0], eax */ { const u32 m_ = (u32)(esp + 0xb0u); M32(m_) = (u32)(eax); }
  /* 10301728 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030172a mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 1030172e mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 10301732 mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 10301736 mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 1030173a mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 1030173e mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 10301742 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301743 mov dword ptr [esp + 0x21], eax */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(eax); }
  /* 10301747 mov word ptr [esp + 0x25], ax */ { const u32 m_ = (u32)(esp + 0x25u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030174c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030174d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030174e mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301750 mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10301755 mov byte ptr [esp + 0x2f], al */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301759 mov ecx, 0x22 */ { ecx = (u32)(0x22u); }
  /* 1030175e lea edi, [esp + 0x30] */ edi = (u32)((u32)(esp + 0x30u));
  /* 10301762 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10301764 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10301767 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10301769 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030176a lea edx, [esp + 0x18] */ edx = (u32)((u32)(esp + 0x18u));
  /* 1030176e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030176f call 0x10302a90 */ esp -= 4; M32(esp) = 0x10301774u; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x1030176fu); RETCHK(0x10301774u, 0x1030176fu); LOADALL;
  /* 10301774 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10301777 mov edx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); edx = (u32)(M32(m_)); }
  /* 1030177a mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1030177d push 0x7f */ { u32 v_ = 0x7fu; esp -= 4; M32(esp) = v_; }
  /* 1030177f mov dword ptr [esp + 0x40], eax */ { const u32 m_ = (u32)(esp + 0x40u); M32(m_) = (u32)(eax); }
  /* 10301783 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301784 lea eax, [esp + 0x4c] */ eax = (u32)((u32)(esp + 0x4cu));
  /* 10301788 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301789 mov dword ptr [esp + 0x4c], ecx */ { const u32 m_ = (u32)(esp + 0x4cu); M32(m_) = (u32)(ecx); }
  /* 1030178d call 0x10302a90 */ esp -= 4; M32(esp) = 0x10301792u; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x1030178du); RETCHK(0x10301792u, 0x1030178du); LOADALL;
  /* 10301792 mov ecx, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 10301795 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301798 lea esi, [ebx + 0x10018] */ esi = (u32)((u32)(ebx + 0x10018u));
  /* 1030179e push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 103017a3 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 103017a6 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103017a7 lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 103017ab push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103017ac mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 103017ae push 0x3f0 */ { u32 v_ = 0x3f0u; esp -= 4; M32(esp) = v_; }
  /* 103017b3 lea ecx, [ebx + 8] */ ecx = (u32)((u32)(ebx + 0x8u));
  /* 103017b6 mov word ptr [esi + 4], 0x3f0 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3f0u); }
  /* 103017bc call 0x103026c0 */ esp -= 4; M32(esp) = 0x103017c1u; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x103017bcu); RETCHK(0x103017c1u, 0x103017bcu); LOADALL;
  /* 103017c1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103017c3 jge 0x103017dc */ if (!LT_) goto L_103017dc;
  /* 103017c5 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103017c7 mov ecx, dword ptr [esp + 0xbc] */ { const u32 m_ = (u32)(esp + 0xbcu); ecx = (u32)(M32(m_)); }
  /* 103017ce call 0x10302a7d */ esp -= 4; M32(esp) = 0x103017d3u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103017ceu); RETCHK(0x103017d3u, 0x103017ceu); LOADALL;
  /* 103017d3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103017d4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103017d5 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103017d6 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 103017d8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103017d9 ret 0x14 */ c->popped = M32(esp); esp += 24u; SAVEALL; return;
L_103017dc:;
  /* 103017dc mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103017df mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 103017e1 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103017e4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103017e5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103017e6 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103017e8u; SAVEALL; call_ind(c, t_); RETCHK(0x103017e8u, 0x103017e6u); LOADALL; }
  /* 103017e8 mov ecx, dword ptr [esp + 0xbc] */ { const u32 m_ = (u32)(esp + 0xbcu); ecx = (u32)(M32(m_)); }
  /* 103017ef call 0x10302a7d */ esp -= 4; M32(esp) = 0x103017f4u; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103017efu); RETCHK(0x103017f4u, 0x103017efu); LOADALL;
  /* 103017f4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103017f5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103017f6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103017f7 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 103017f9 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103017fa ret 0x14 */ c->popped = M32(esp); esp += 24u; SAVEALL; return;
}

void F_10301800(CPU *c) {
  NATIVE_HOOK(0x10301800u) REGS; LOADALL;
L_10301800:;
  /* 10301800 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301803 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10301808 mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 1030180c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030180e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10301812 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10301816 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1030181a mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1030181e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030181f mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 10301823 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301824 mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 10301828 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1030182a mov ecx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ecx = (u32)(M32(m_)); }
  /* 1030182e push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10301830 mov dword ptr [esp + 0x25], eax */ { const u32 m_ = (u32)(esp + 0x25u); M32(m_) = (u32)(eax); }
  /* 10301834 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301835 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10301839 mov word ptr [esp + 0x2d], ax */ { const u32 m_ = (u32)(esp + 0x2du); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030183e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030183f mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 10301844 mov byte ptr [esp + 0x33], al */ { const u32 m_ = (u32)(esp + 0x33u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301848 call 0x10302a90 */ esp -= 4; M32(esp) = 0x1030184du; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x10301848u); RETCHK(0x1030184du, 0x10301848u); LOADALL;
  /* 1030184d mov eax, dword ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); eax = (u32)(M32(m_)); }
  /* 10301851 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301854 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1030185a push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 1030185f lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10301862 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301863 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10301867 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301868 push 0x3f3 */ { u32 v_ = 0x3f3u; esp -= 4; M32(esp) = v_; }
  /* 1030186d lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10301870 mov word ptr [esi + 4], 0x3f3 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3f3u); }
  /* 10301876 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10301878 call 0x103026c0 */ esp -= 4; M32(esp) = 0x1030187du; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x10301878u); RETCHK(0x1030187du, 0x10301878u); LOADALL;
  /* 1030187d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030187f jge 0x10301894 */ if (!LT_) goto L_10301894;
  /* 10301881 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301882 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301884 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301885 mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 10301889 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030188eu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301889u); RETCHK(0x1030188eu, 0x10301889u); LOADALL;
  /* 1030188e add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301891 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301894:;
  /* 10301894 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301897 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301899 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030189c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030189d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030189e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103018a0u; SAVEALL; call_ind(c, t_); RETCHK(0x103018a0u, 0x1030189eu); LOADALL; }
  /* 103018a0 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 103018a4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103018a5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103018a6 call 0x10302a7d */ esp -= 4; M32(esp) = 0x103018abu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x103018a6u); RETCHK(0x103018abu, 0x103018a6u); LOADALL;
  /* 103018ab add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103018ae ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_103018c0(CPU *c) {
  NATIVE_HOOK(0x103018c0u) REGS; LOADALL;
L_103018c0:;
  /* 103018c0 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103018c3 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103018c8 mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 103018cc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103018ce mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 103018d2 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 103018d6 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 103018da mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 103018de push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103018df mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 103018e3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103018e4 mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 103018e8 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 103018ea mov ecx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ecx = (u32)(M32(m_)); }
  /* 103018ee push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 103018f0 mov dword ptr [esp + 0x25], eax */ { const u32 m_ = (u32)(esp + 0x25u); M32(m_) = (u32)(eax); }
  /* 103018f4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103018f5 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 103018f9 mov word ptr [esp + 0x2d], ax */ { const u32 m_ = (u32)(esp + 0x2du); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 103018fe push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103018ff mov byte ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M8(m_) = (u8)(0x0u); }
  /* 10301904 mov byte ptr [esp + 0x33], al */ { const u32 m_ = (u32)(esp + 0x33u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10301908 call 0x10302a90 */ esp -= 4; M32(esp) = 0x1030190du; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x10301908u); RETCHK(0x1030190du, 0x10301908u); LOADALL;
  /* 1030190d mov eax, dword ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); eax = (u32)(M32(m_)); }
  /* 10301911 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301914 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1030191a push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 1030191f lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10301922 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301923 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10301927 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301928 push 0x3f6 */ { u32 v_ = 0x3f6u; esp -= 4; M32(esp) = v_; }
  /* 1030192d lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10301930 mov word ptr [esi + 4], 0x3f6 */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3f6u); }
  /* 10301936 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10301938 call 0x103026c0 */ esp -= 4; M32(esp) = 0x1030193du; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x10301938u); RETCHK(0x1030193du, 0x10301938u); LOADALL;
  /* 1030193d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030193f jge 0x10301954 */ if (!LT_) goto L_10301954;
  /* 10301941 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301942 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301944 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301945 mov ecx, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); ecx = (u32)(M32(m_)); }
  /* 10301949 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030194eu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301949u); RETCHK(0x1030194eu, 0x10301949u); LOADALL;
  /* 1030194e add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301951 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301954:;
  /* 10301954 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301957 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10301959 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030195c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030195d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030195e call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10301960u; SAVEALL; call_ind(c, t_); RETCHK(0x10301960u, 0x1030195eu); LOADALL; }
  /* 10301960 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 10301964 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301965 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301966 call 0x10302a7d */ esp -= 4; M32(esp) = 0x1030196bu; SAVEALL; F_10302a7d(c); ABI_CHECK(0x10302a7du, 0x10301966u); RETCHK(0x1030196bu, 0x10301966u); LOADALL;
  /* 1030196b add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030196e ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301980(CPU *c) {
  NATIVE_HOOK(0x10301980u) REGS; LOADALL;
L_10301980:;
  /* 10301980 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10301984 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301985 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301986 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10301988 lea esi, [edi + 0x10018] */ esi = (u32)((u32)(edi + 0x10018u));
  /* 1030198e push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10301993 lea ecx, [esi + 6] */ ecx = (u32)((u32)(esi + 0x6u));
  /* 10301996 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301997 lea edx, [esp + 0x14] */ edx = (u32)((u32)(esp + 0x14u));
  /* 1030199b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030199c push 0x3fb */ { u32 v_ = 0x3fbu; esp -= 4; M32(esp) = v_; }
  /* 103019a1 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 103019a4 mov word ptr [esi + 4], 0x3fb */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)(0x3fbu); }
  /* 103019aa mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 103019ac call 0x103026c0 */ esp -= 4; M32(esp) = 0x103019b1u; SAVEALL; F_103026c0(c); ABI_CHECK(0x103026c0u, 0x103019acu); RETCHK(0x103019b1u, 0x103019acu); LOADALL;
  /* 103019b1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103019b3 jge 0x103019bc */ if (!LT_) goto L_103019bc;
  /* 103019b5 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103019b6 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 103019b8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103019b9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103019bc:;
  /* 103019bc mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103019bf mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 103019c1 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103019c4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103019c5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103019c6 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103019c8u; SAVEALL; call_ind(c, t_); RETCHK(0x103019c8u, 0x103019c6u); LOADALL; }
  /* 103019c8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103019c9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103019ca ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103019d0(CPU *c) {
  NATIVE_HOOK(0x103019d0u) REGS; LOADALL;
L_103019d0:;
  /* 103019d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103019d1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103019d3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103019d5 je 0x103019e5 */ if (ZF_) goto L_103019e5;
  /* 103019d7 call 0x10301010 */ esp -= 4; M32(esp) = 0x103019dcu; SAVEALL; F_10301010(c); ABI_CHECK(0x10301010u, 0x103019d7u); RETCHK(0x103019dcu, 0x103019d7u); LOADALL;
  /* 103019dc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103019dd call 0x10302a47 */ esp -= 4; M32(esp) = 0x103019e2u; SAVEALL; F_10302a47(c); ABI_CHECK(0x10302a47u, 0x103019ddu); RETCHK(0x103019e2u, 0x103019ddu); LOADALL;
  /* 103019e2 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_103019e5:;
  /* 103019e5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103019e6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103019f0(CPU *c) {
  NATIVE_HOOK(0x103019f0u) REGS; LOADALL;
L_103019f0:;
  /* 103019f0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 103019f4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103019f5 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 103019f9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103019fa movzx edi, word ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); edi = (u32)(M16(m_)); }
  /* 103019fe add edi, 0xfffffc17 */ { u32 a_ = edi, b_ = 0xfffffc17u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301a04 add esi, -6 */ { u32 a_ = esi, b_ = 0xfffffffau; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10301a07 cmp edi, 0x14 */ { u32 a_ = edi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301a0a lea edx, [eax + 6] */ edx = (u32)((u32)(eax + 0x6u));
  /* 10301a0d ja 0x10301ac1 */ if (!(CF_|ZF_)) goto L_10301ac1;
  /* 10301a13 movzx edi, byte ptr [edi + 0x10301af8] */ { const u32 m_ = (u32)(edi + 0x10301af8u); edi = (u32)(M8(m_)); }
  /* 10301a1a jmp dword ptr [edi*4 + 0x10301ac8] */ { const u32 m_ = (u32)(edi * 4u + 0x10301ac8u); u32 t_ = M32(m_); switch (t_) { case 0x10301a21u: goto L_10301a21; case 0x10301a30u: goto L_10301a30; case 0x10301a3fu: goto L_10301a3f; case 0x10301a4eu: goto L_10301a4e; case 0x10301a5du: goto L_10301a5d; case 0x10301a6cu: goto L_10301a6c; case 0x10301a7bu: goto L_10301a7b; case 0x10301a8au: goto L_10301a8a; case 0x10301a99u: goto L_10301a99; case 0x10301aa8u: goto L_10301aa8; case 0x10301ab7u: goto L_10301ab7; case 0x10301ac1u: goto L_10301ac1; default: SAVEALL; call_ind(c, t_); return; } }
L_10301a21:;
  /* 10301a21 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a23 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a24 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a25 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a26 call 0x10301040 */ esp -= 4; M32(esp) = 0x10301a2bu; SAVEALL; F_10301040(c); ABI_CHECK(0x10301040u, 0x10301a26u); RETCHK(0x10301a2bu, 0x10301a26u); LOADALL;
  /* 10301a2b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a2c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a2d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a30:;
  /* 10301a30 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a32 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a33 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a34 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a35 call 0x103010c0 */ esp -= 4; M32(esp) = 0x10301a3au; SAVEALL; F_103010c0(c); ABI_CHECK(0x103010c0u, 0x10301a35u); RETCHK(0x10301a3au, 0x10301a35u); LOADALL;
  /* 10301a3a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a3b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a3c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a3f:;
  /* 10301a3f mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a41 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a42 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a43 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a44 call 0x10301140 */ esp -= 4; M32(esp) = 0x10301a49u; SAVEALL; F_10301140(c); ABI_CHECK(0x10301140u, 0x10301a44u); RETCHK(0x10301a49u, 0x10301a44u); LOADALL;
  /* 10301a49 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a4a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a4b ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a4e:;
  /* 10301a4e mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a50 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a51 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a52 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a53 call 0x103011c0 */ esp -= 4; M32(esp) = 0x10301a58u; SAVEALL; F_103011c0(c); ABI_CHECK(0x103011c0u, 0x10301a53u); RETCHK(0x10301a58u, 0x10301a53u); LOADALL;
  /* 10301a58 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a59 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a5a ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a5d:;
  /* 10301a5d mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a5f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a60 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a61 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a62 call 0x10301210 */ esp -= 4; M32(esp) = 0x10301a67u; SAVEALL; F_10301210(c); ABI_CHECK(0x10301210u, 0x10301a62u); RETCHK(0x10301a67u, 0x10301a62u); LOADALL;
  /* 10301a67 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a68 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a69 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a6c:;
  /* 10301a6c mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a6e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a6f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a70 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a71 call 0x103012c0 */ esp -= 4; M32(esp) = 0x10301a76u; SAVEALL; F_103012c0(c); ABI_CHECK(0x103012c0u, 0x10301a71u); RETCHK(0x10301a76u, 0x10301a71u); LOADALL;
  /* 10301a76 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a77 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a78 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a7b:;
  /* 10301a7b mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a7d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a7e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a7f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a80 call 0x10301340 */ esp -= 4; M32(esp) = 0x10301a85u; SAVEALL; F_10301340(c); ABI_CHECK(0x10301340u, 0x10301a80u); RETCHK(0x10301a85u, 0x10301a80u); LOADALL;
  /* 10301a85 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a86 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a87 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a8a:;
  /* 10301a8a mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a8c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a8d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a8e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a8f call 0x103013e0 */ esp -= 4; M32(esp) = 0x10301a94u; SAVEALL; F_103013e0(c); ABI_CHECK(0x103013e0u, 0x10301a8fu); RETCHK(0x10301a94u, 0x10301a8fu); LOADALL;
  /* 10301a94 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a95 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a96 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301a99:;
  /* 10301a99 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a9b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a9c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a9d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a9e call 0x10301460 */ esp -= 4; M32(esp) = 0x10301aa3u; SAVEALL; F_10301460(c); ABI_CHECK(0x10301460u, 0x10301a9eu); RETCHK(0x10301aa3u, 0x10301a9eu); LOADALL;
  /* 10301aa3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301aa4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301aa5 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301aa8:;
  /* 10301aa8 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301aaa push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301aab push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301aac push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301aad call 0x103014e0 */ esp -= 4; M32(esp) = 0x10301ab2u; SAVEALL; F_103014e0(c); ABI_CHECK(0x103014e0u, 0x10301aadu); RETCHK(0x10301ab2u, 0x10301aadu); LOADALL;
  /* 10301ab2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ab3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ab4 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10301ab7:;
  /* 10301ab7 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301ab9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301aba push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301abb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301abc call 0x10301530 */ esp -= 4; M32(esp) = 0x10301ac1u; SAVEALL; F_10301530(c); ABI_CHECK(0x10301530u, 0x10301abcu); RETCHK(0x10301ac1u, 0x10301abcu); LOADALL;
L_10301ac1:;
  /* 10301ac1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ac2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ac3 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a21(CPU *c) {
  NATIVE_HOOK(0x10301a21u) REGS; LOADALL;
L_10301a21:;
  /* 10301a21 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a23 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a24 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a25 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a26 call 0x10301040 */ esp -= 4; M32(esp) = 0x10301a2bu; SAVEALL; F_10301040(c); ABI_CHECK(0x10301040u, 0x10301a26u); RETCHK(0x10301a2bu, 0x10301a26u); LOADALL;
  /* 10301a2b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a2c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a2d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a30(CPU *c) {
  NATIVE_HOOK(0x10301a30u) REGS; LOADALL;
L_10301a30:;
  /* 10301a30 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a32 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a33 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a34 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a35 call 0x103010c0 */ esp -= 4; M32(esp) = 0x10301a3au; SAVEALL; F_103010c0(c); ABI_CHECK(0x103010c0u, 0x10301a35u); RETCHK(0x10301a3au, 0x10301a35u); LOADALL;
  /* 10301a3a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a3b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a3c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a3f(CPU *c) {
  NATIVE_HOOK(0x10301a3fu) REGS; LOADALL;
L_10301a3f:;
  /* 10301a3f mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a41 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a42 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a43 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a44 call 0x10301140 */ esp -= 4; M32(esp) = 0x10301a49u; SAVEALL; F_10301140(c); ABI_CHECK(0x10301140u, 0x10301a44u); RETCHK(0x10301a49u, 0x10301a44u); LOADALL;
  /* 10301a49 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a4a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a4b ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a4e(CPU *c) {
  NATIVE_HOOK(0x10301a4eu) REGS; LOADALL;
L_10301a4e:;
  /* 10301a4e mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a50 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a51 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a52 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a53 call 0x103011c0 */ esp -= 4; M32(esp) = 0x10301a58u; SAVEALL; F_103011c0(c); ABI_CHECK(0x103011c0u, 0x10301a53u); RETCHK(0x10301a58u, 0x10301a53u); LOADALL;
  /* 10301a58 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a59 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a5a ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a5d(CPU *c) {
  NATIVE_HOOK(0x10301a5du) REGS; LOADALL;
L_10301a5d:;
  /* 10301a5d mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a5f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a60 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a61 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a62 call 0x10301210 */ esp -= 4; M32(esp) = 0x10301a67u; SAVEALL; F_10301210(c); ABI_CHECK(0x10301210u, 0x10301a62u); RETCHK(0x10301a67u, 0x10301a62u); LOADALL;
  /* 10301a67 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a68 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a69 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a6c(CPU *c) {
  NATIVE_HOOK(0x10301a6cu) REGS; LOADALL;
L_10301a6c:;
  /* 10301a6c mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a6e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a6f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a70 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a71 call 0x103012c0 */ esp -= 4; M32(esp) = 0x10301a76u; SAVEALL; F_103012c0(c); ABI_CHECK(0x103012c0u, 0x10301a71u); RETCHK(0x10301a76u, 0x10301a71u); LOADALL;
  /* 10301a76 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a77 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a78 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a7b(CPU *c) {
  NATIVE_HOOK(0x10301a7bu) REGS; LOADALL;
L_10301a7b:;
  /* 10301a7b mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a7d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a7e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a7f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a80 call 0x10301340 */ esp -= 4; M32(esp) = 0x10301a85u; SAVEALL; F_10301340(c); ABI_CHECK(0x10301340u, 0x10301a80u); RETCHK(0x10301a85u, 0x10301a80u); LOADALL;
  /* 10301a85 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a86 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a87 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a8a(CPU *c) {
  NATIVE_HOOK(0x10301a8au) REGS; LOADALL;
L_10301a8a:;
  /* 10301a8a mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a8c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a8d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a8e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a8f call 0x103013e0 */ esp -= 4; M32(esp) = 0x10301a94u; SAVEALL; F_103013e0(c); ABI_CHECK(0x103013e0u, 0x10301a8fu); RETCHK(0x10301a94u, 0x10301a8fu); LOADALL;
  /* 10301a94 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301a95 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301a96 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301a99(CPU *c) {
  NATIVE_HOOK(0x10301a99u) REGS; LOADALL;
L_10301a99:;
  /* 10301a99 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301a9b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301a9c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301a9d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301a9e call 0x10301460 */ esp -= 4; M32(esp) = 0x10301aa3u; SAVEALL; F_10301460(c); ABI_CHECK(0x10301460u, 0x10301a9eu); RETCHK(0x10301aa3u, 0x10301a9eu); LOADALL;
  /* 10301aa3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301aa4 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301aa5 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301aa8(CPU *c) {
  NATIVE_HOOK(0x10301aa8u) REGS; LOADALL;
L_10301aa8:;
  /* 10301aa8 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301aaa push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301aab push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301aac push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301aad call 0x103014e0 */ esp -= 4; M32(esp) = 0x10301ab2u; SAVEALL; F_103014e0(c); ABI_CHECK(0x103014e0u, 0x10301aadu); RETCHK(0x10301ab2u, 0x10301aadu); LOADALL;
  /* 10301ab2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ab3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ab4 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301ab7(CPU *c) {
  NATIVE_HOOK(0x10301ab7u) REGS; LOADALL;
L_10301ab7:;
  /* 10301ab7 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10301ab9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301aba push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301abb push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301abc call 0x10301530 */ esp -= 4; M32(esp) = 0x10301ac1u; SAVEALL; F_10301530(c); ABI_CHECK(0x10301530u, 0x10301abcu); RETCHK(0x10301ac1u, 0x10301abcu); LOADALL;
  /* 10301ac1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ac2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ac3 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301ac1(CPU *c) {
  NATIVE_HOOK(0x10301ac1u) REGS; LOADALL;
L_10301ac1:;
  /* 10301ac1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ac2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ac3 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10301ac8(CPU *c) {
  NATIVE_HOOK(0x10301ac8u) REGS; LOADALL;
L_10301ac8:;
  /* 10301ac8 and dword ptr [edx], ebx */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10301aca xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10301acc xor byte ptr [edx], bl */ { const u32 m_ = (u32)(edx); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10301ace xor byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10301ad0 aas */ TRAP(0x10301ad0u, "aas");
}

void F_10301af8(CPU *c) {
  NATIVE_HOOK(0x10301af8u) REGS; LOADALL;
L_10301af8:;
  /* 10301af8 add byte ptr [ebx], cl */ { const u32 m_ = (u32)(ebx); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 10301afa add dword ptr [ebx], ecx */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10301afc add cl, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = (ecx & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301afe or ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b00 add eax, dword ptr [ebx + ecx] */ { const u32 m_ = (u32)(ebx + ecx); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10301b03 add eax, 0x8070b06 */ { u32 a_ = eax, b_ = 0x8070b06u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10301b08 or ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b0a or ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b0c or cl, ah */ { u32 a_ = (ecx & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301b0e int3 */ TRAP(0x10301b0eu, "int3");
}

void F_10301b10(CPU *c) {
  NATIVE_HOOK(0x10301b10u) REGS; LOADALL;
L_10301b10:;
  /* 10301b10 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10301b12 push 0x1030878b */ { u32 v_ = 0x1030878bu; esp -= 4; M32(esp) = v_; }
  /* 10301b17 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10301b1d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301b1e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10301b25 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301b26 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301b27 push 0x12018 */ { u32 v_ = 0x12018u; esp -= 4; M32(esp) = v_; }
  /* 10301b2c call 0x10302bb4 */ esp -= 4; M32(esp) = 0x10301b31u; SAVEALL; F_10302bb4(c); ABI_CHECK(0x10302bb4u, 0x10301b2cu); RETCHK(0x10301b31u, 0x10301b2cu); LOADALL;
  /* 10301b31 mov esi, eax */ { esi = (u32)(eax); }
  /* 10301b33 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301b36 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 10301b3a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301b3c cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301b3e mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10301b42 je 0x10301b54 */ if (ZF_) goto L_10301b54;
  /* 10301b44 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301b47 mov dword ptr [esi], 0x1030912c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1030912cu); }
  /* 10301b4d call 0x10302680 */ esp -= 4; M32(esp) = 0x10301b52u; SAVEALL; F_10302680(c); ABI_CHECK(0x10302680u, 0x10301b4du); RETCHK(0x10301b52u, 0x10301b4du); LOADALL;
  /* 10301b52 mov eax, esi */ { eax = (u32)(esi); }
L_10301b54:;
  /* 10301b54 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10301b58 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301b59 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10301b60 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301b63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10301b80(CPU *c) {
  NATIVE_HOOK(0x10301b80u) REGS; LOADALL;
L_10301b80:;
  /* 10301b80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301b81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301b82 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301b86 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301b88 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301b8e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301b8f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301b91 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301b96u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301b91u); RETCHK(0x10301b96u, 0x10301b91u); LOADALL;
  /* 10301b96 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301b99 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301b9b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301b9e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301b9f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ba1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ba6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ba1u); RETCHK(0x10301ba6u, 0x10301ba1u); LOADALL;
  /* 10301ba6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ba9 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bab mov edx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (u32)(M32(m_)); }
  /* 10301bae push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301baf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bb1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301bb6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301bb1u); RETCHK(0x10301bb6u, 0x10301bb1u); LOADALL;
  /* 10301bb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bb9 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bbb push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301bbd lea eax, [edi + 0xc] */ eax = (u32)((u32)(edi + 0xcu));
  /* 10301bc0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301bc1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bc3 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301bc8u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301bc3u); RETCHK(0x10301bc8u, 0x10301bc3u); LOADALL;
  /* 10301bc8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bcb je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bcd mov ecx, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 10301bd0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301bd1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bd3 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301bd8u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301bd3u); RETCHK(0x10301bd8u, 0x10301bd3u); LOADALL;
  /* 10301bd8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bdb je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bdd push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301be2 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301be5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301be6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301be8 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301bedu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301be8u); RETCHK(0x10301bedu, 0x10301be8u); LOADALL;
  /* 10301bed cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bf0 jne 0x10301bfa */ if (!ZF_) goto L_10301bfa;
L_10301bf2:;
  /* 10301bf2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301bf3 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301bf6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301bf7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301bfa:;
  /* 10301bfa mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bfc call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301c01u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301bfcu); RETCHK(0x10301c01u, 0x10301bfcu); LOADALL;
  /* 10301c01 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c02 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c03 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301c10(CPU *c) {
  NATIVE_HOOK(0x10301c10u) REGS; LOADALL;
L_10301c10:;
  /* 10301c10 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301c11 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c12 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301c16 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301c1c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c1d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c1f call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c24u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c1fu); RETCHK(0x10301c24u, 0x10301c1fu); LOADALL;
  /* 10301c24 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c27 jne 0x10301c31 */ if (!ZF_) goto L_10301c31;
L_10301c29:;
  /* 10301c29 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c2a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301c2d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c2e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301c31:;
  /* 10301c31 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301c34 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301c35 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c37 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c3cu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c37u); RETCHK(0x10301c3cu, 0x10301c37u); LOADALL;
  /* 10301c3c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c3f je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c41 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10301c44 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301c45 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c47 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c4cu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c47u); RETCHK(0x10301c4cu, 0x10301c47u); LOADALL;
  /* 10301c4c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c4f je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c51 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301c53 lea edx, [edi + 0xc] */ edx = (u32)((u32)(edi + 0xcu));
  /* 10301c56 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301c57 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c59 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301c5eu; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301c59u); RETCHK(0x10301c5eu, 0x10301c59u); LOADALL;
  /* 10301c5e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c61 je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c63 lea eax, [edi + 0x2c] */ eax = (u32)((u32)(edi + 0x2cu));
  /* 10301c66 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301c67 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c69 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c6eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c69u); RETCHK(0x10301c6eu, 0x10301c69u); LOADALL;
  /* 10301c6e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c71 je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c73 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301c78 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301c7b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c7c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c7e call 0x10302910 */ esp -= 4; M32(esp) = 0x10301c83u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301c7eu); RETCHK(0x10301c83u, 0x10301c7eu); LOADALL;
  /* 10301c83 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301c84 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301c86 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301c88 and eax, 0xb1 */ { u32 a_ = eax, b_ = 0xb1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301c8d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c8e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301c8f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c90 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301ca0(CPU *c) {
  NATIVE_HOOK(0x10301ca0u) REGS; LOADALL;
L_10301ca0:;
  /* 10301ca0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301ca1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ca2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301ca6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301cac push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301cae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301caf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cb1 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301cb6u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301cb1u); RETCHK(0x10301cb6u, 0x10301cb1u); LOADALL;
  /* 10301cb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cb9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301cbb mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10301cbe push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301cbf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cc1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301cc6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301cc1u); RETCHK(0x10301cc6u, 0x10301cc1u); LOADALL;
  /* 10301cc6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cc9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301ccb mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10301cce push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301ccf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cd1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301cd6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301cd1u); RETCHK(0x10301cd6u, 0x10301cd1u); LOADALL;
  /* 10301cd6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cd9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301cdb mov edx, dword ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); edx = (u32)(M32(m_)); }
  /* 10301cde push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301cdf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ce1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ce6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ce1u); RETCHK(0x10301ce6u, 0x10301ce1u); LOADALL;
  /* 10301ce6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ce9 jne 0x10301cf3 */ if (!ZF_) goto L_10301cf3;
L_10301ceb:;
  /* 10301ceb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301cec or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301cef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301cf0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301cf3:;
  /* 10301cf3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cf5 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301cfau; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301cf5u); RETCHK(0x10301cfau, 0x10301cf5u); LOADALL;
  /* 10301cfa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301cfb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301cfc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301d00(CPU *c) {
  NATIVE_HOOK(0x10301d00u) REGS; LOADALL;
L_10301d00:;
  /* 10301d00 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301d01 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d02 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301d06 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301d0c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301d0e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d0f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d11 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301d16u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301d11u); RETCHK(0x10301d16u, 0x10301d11u); LOADALL;
  /* 10301d16 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d19 jne 0x10301d23 */ if (!ZF_) goto L_10301d23;
L_10301d1b:;
  /* 10301d1b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301d1c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d1f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301d20 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301d23:;
  /* 10301d23 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10301d26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301d27 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d29 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d2eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d29u); RETCHK(0x10301d2eu, 0x10301d29u); LOADALL;
  /* 10301d2e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d31 je 0x10301d1b */ if (ZF_) goto L_10301d1b;
  /* 10301d33 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301d36 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301d37 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d39 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d3eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d39u); RETCHK(0x10301d3eu, 0x10301d39u); LOADALL;
  /* 10301d3e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d41 je 0x10301d1b */ if (ZF_) goto L_10301d1b;
  /* 10301d43 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301d46 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d47 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d49 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d4eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d49u); RETCHK(0x10301d4eu, 0x10301d49u); LOADALL;
  /* 10301d4e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301d4f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301d51 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301d53 and eax, 0x2d */ { u32 a_ = eax, b_ = 0x2du; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d56 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301d57 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301d58 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301d59 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301d60(CPU *c) {
  NATIVE_HOOK(0x10301d60u) REGS; LOADALL;
L_10301d60:;
  /* 10301d60 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301d61 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d62 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301d66 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301d6c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301d6e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d6f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d71 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301d76u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301d71u); RETCHK(0x10301d76u, 0x10301d71u); LOADALL;
  /* 10301d76 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d79 je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d7b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d7d mov ax, word ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10301d81 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d83 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301d84 call 0x10302810 */ esp -= 4; M32(esp) = 0x10301d89u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x10301d84u); RETCHK(0x10301d89u, 0x10301d84u); LOADALL;
  /* 10301d89 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d8c je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d8e mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10301d91 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301d92 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d94 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301d99u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301d94u); RETCHK(0x10301d99u, 0x10301d94u); LOADALL;
  /* 10301d99 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d9c je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d9e mov edx, dword ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); edx = (u32)(M32(m_)); }
  /* 10301da1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301da2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301da4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301da9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301da4u); RETCHK(0x10301da9u, 0x10301da4u); LOADALL;
  /* 10301da9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dac je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301dae mov eax, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10301db1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301db2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301db4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301db9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301db4u); RETCHK(0x10301db9u, 0x10301db4u); LOADALL;
  /* 10301db9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dbc je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301dbe push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301dc3 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301dc6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301dc7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301dc9 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301dceu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301dc9u); RETCHK(0x10301dceu, 0x10301dc9u); LOADALL;
  /* 10301dce cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dd1 jne 0x10301ddb */ if (!ZF_) goto L_10301ddb;
L_10301dd3:;
  /* 10301dd3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301dd4 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301dd7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301dd8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301ddb:;
  /* 10301ddb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ddd call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301de2u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301dddu); RETCHK(0x10301de2u, 0x10301dddu); LOADALL;
  /* 10301de2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301de3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301de4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301df0(CPU *c) {
  NATIVE_HOOK(0x10301df0u) REGS; LOADALL;
L_10301df0:;
  /* 10301df0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301df1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301df2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301df6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301dfc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301dfe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301dff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e01 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301e06u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301e01u); RETCHK(0x10301e06u, 0x10301e01u); LOADALL;
  /* 10301e06 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e09 jne 0x10301e13 */ if (!ZF_) goto L_10301e13;
L_10301e0b:;
  /* 10301e0b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301e0c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301e0f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301e10 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301e13:;
  /* 10301e13 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10301e16 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301e17 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e19 call 0x10302850 */ esp -= 4; M32(esp) = 0x10301e1eu; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x10301e19u); RETCHK(0x10301e1eu, 0x10301e19u); LOADALL;
  /* 10301e1e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e21 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e23 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301e26 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301e27 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e29 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e2eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e29u); RETCHK(0x10301e2eu, 0x10301e29u); LOADALL;
  /* 10301e2e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e31 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e33 lea edx, [edi + 0x28] */ edx = (u32)((u32)(edi + 0x28u));
  /* 10301e36 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301e37 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e39 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e3eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e39u); RETCHK(0x10301e3eu, 0x10301e39u); LOADALL;
  /* 10301e3e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e41 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e43 lea eax, [edi + 0x2c] */ eax = (u32)((u32)(edi + 0x2cu));
  /* 10301e46 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301e47 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e49 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e4eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e49u); RETCHK(0x10301e4eu, 0x10301e49u); LOADALL;
  /* 10301e4e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e51 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e53 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301e58 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301e5b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301e5c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e5e call 0x10302910 */ esp -= 4; M32(esp) = 0x10301e63u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301e5eu); RETCHK(0x10301e63u, 0x10301e5eu); LOADALL;
  /* 10301e63 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301e64 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301e66 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301e68 and eax, 0xb1 */ { u32 a_ = eax, b_ = 0xb1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301e6d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301e6e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301e6f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301e70 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301e80(CPU *c) {
  NATIVE_HOOK(0x10301e80u) REGS; LOADALL;
L_10301e80:;
  /* 10301e80 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10301e86 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301e8bu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301e86u); RETCHK(0x10301e8bu, 0x10301e86u); LOADALL;
  /* 10301e8b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301e90(CPU *c) {
  NATIVE_HOOK(0x10301e90u) REGS; LOADALL;
L_10301e90:;
  /* 10301e90 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301e91 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301e92 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301e93 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301e97 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301e99 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301e9b lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301ea1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301ea2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ea4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ea9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ea4u); RETCHK(0x10301ea9u, 0x10301ea4u); LOADALL;
  /* 10301ea9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301eac je 0x10301ed0 */ if (ZF_) goto L_10301ed0;
  /* 10301eae xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301eb0 mov cl, byte ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10301eb3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301eb4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301eb6 call 0x103027b0 */ esp -= 4; M32(esp) = 0x10301ebbu; SAVEALL; F_103027b0(c); ABI_CHECK(0x103027b0u, 0x10301eb6u); RETCHK(0x10301ebbu, 0x10301eb6u); LOADALL;
  /* 10301ebb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ebe je 0x10301ed0 */ if (ZF_) goto L_10301ed0;
  /* 10301ec0 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301ec3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ec4 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301ec6 call 0x10301b80 */ esp -= 4; M32(esp) = 0x10301ecbu; SAVEALL; F_10301b80(c); ABI_CHECK(0x10301b80u, 0x10301ec6u); RETCHK(0x10301ecbu, 0x10301ec6u); LOADALL;
  /* 10301ecb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ece jne 0x10301ed9 */ if (!ZF_) goto L_10301ed9;
L_10301ed0:;
  /* 10301ed0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ed1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ed2 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301ed5 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301ed6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301ed9:;
  /* 10301ed9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301edb call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301ee0u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301edbu); RETCHK(0x10301ee0u, 0x10301edbu); LOADALL;
  /* 10301ee0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ee1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ee2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301ee3 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301ef0(CPU *c) {
  NATIVE_HOOK(0x10301ef0u) REGS; LOADALL;
L_10301ef0:;
  /* 10301ef0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301ef1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301ef2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301ef4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ef5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301ef9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301eff push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f00 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f02 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301f07u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301f02u); RETCHK(0x10301f07u, 0x10301f02u); LOADALL;
  /* 10301f07 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f0a jne 0x10301f15 */ if (!ZF_) goto L_10301f15;
L_10301f0c:;
  /* 10301f0c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301f0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301f0e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301f11 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301f12 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301f15:;
  /* 10301f15 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301f18 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301f19 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f1b call 0x103027e0 */ esp -= 4; M32(esp) = 0x10301f20u; SAVEALL; F_103027e0(c); ABI_CHECK(0x103027e0u, 0x10301f1bu); RETCHK(0x10301f20u, 0x10301f1bu); LOADALL;
  /* 10301f20 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f23 je 0x10301f0c */ if (ZF_) goto L_10301f0c;
  /* 10301f25 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301f28 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f29 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301f2b call 0x10301c10 */ esp -= 4; M32(esp) = 0x10301f30u; SAVEALL; F_10301c10(c); ABI_CHECK(0x10301c10u, 0x10301f2bu); RETCHK(0x10301f30u, 0x10301f2bu); LOADALL;
  /* 10301f30 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301f31 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301f33 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301f35 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301f36 and eax, 0xb9 */ { u32 a_ = eax, b_ = 0xb9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301f3b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301f3c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301f3d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301f3e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301f50(CPU *c) {
  NATIVE_HOOK(0x10301f50u) REGS; LOADALL;
L_10301f50:;
  /* 10301f50 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301f51 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301f52 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f53 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301f57 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301f59 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301f5b lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301f61 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301f62 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f64 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301f69u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301f64u); RETCHK(0x10301f69u, 0x10301f64u); LOADALL;
  /* 10301f69 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f6c je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f6e push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301f70 lea ecx, [edi + 4] */ ecx = (u32)((u32)(edi + 0x4u));
  /* 10301f73 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301f74 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f76 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301f7bu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301f76u); RETCHK(0x10301f7bu, 0x10301f76u); LOADALL;
  /* 10301f7b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f7e je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f80 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10301f82 mov dl, byte ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10301f85 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f87 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301f88 call 0x103027b0 */ esp -= 4; M32(esp) = 0x10301f8du; SAVEALL; F_103027b0(c); ABI_CHECK(0x103027b0u, 0x10301f88u); RETCHK(0x10301f8du, 0x10301f88u); LOADALL;
  /* 10301f8d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f90 je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f92 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301f95 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f96 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301f98 call 0x10301ca0 */ esp -= 4; M32(esp) = 0x10301f9du; SAVEALL; F_10301ca0(c); ABI_CHECK(0x10301ca0u, 0x10301f98u); RETCHK(0x10301f9du, 0x10301f98u); LOADALL;
  /* 10301f9d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301fa0 jne 0x10301fab */ if (!ZF_) goto L_10301fab;
L_10301fa2:;
  /* 10301fa2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fa3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fa4 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301fa7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fa8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301fab:;
  /* 10301fab mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fad call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301fb2u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301fadu); RETCHK(0x10301fb2u, 0x10301fadu); LOADALL;
  /* 10301fb2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fb3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fb4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fb5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301fc0(CPU *c) {
  NATIVE_HOOK(0x10301fc0u) REGS; LOADALL;
L_10301fc0:;
  /* 10301fc0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301fc1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301fc2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301fc4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301fc5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301fc9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301fcf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301fd0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fd2 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301fd7u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301fd2u); RETCHK(0x10301fd7u, 0x10301fd2u); LOADALL;
  /* 10301fd7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301fda jne 0x10301fe5 */ if (!ZF_) goto L_10301fe5;
L_10301fdc:;
  /* 10301fdc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fdd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fde or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301fe1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fe2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301fe5:;
  /* 10301fe5 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301fe7 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301fea push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301feb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fed call 0x10302910 */ esp -= 4; M32(esp) = 0x10301ff2u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301fedu); RETCHK(0x10301ff2u, 0x10301fedu); LOADALL;
  /* 10301ff2 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ff5 je 0x10301fdc */ if (ZF_) goto L_10301fdc;
  /* 10301ff7 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301ffa push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301ffb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ffd call 0x103027e0 */ esp -= 4; M32(esp) = 0x10302002u; SAVEALL; F_103027e0(c); ABI_CHECK(0x103027e0u, 0x10301ffdu); RETCHK(0x10302002u, 0x10301ffdu); LOADALL;
  /* 10302002 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302005 je 0x10301fdc */ if (ZF_) goto L_10301fdc;
  /* 10302007 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030200a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030200b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030200d call 0x10301d00 */ esp -= 4; M32(esp) = 0x10302012u; SAVEALL; F_10301d00(c); ABI_CHECK(0x10301d00u, 0x1030200du); RETCHK(0x10302012u, 0x1030200du); LOADALL;
  /* 10302012 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302013 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302015 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302017 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302018 and eax, 0x55 */ { u32 a_ = eax, b_ = 0x55u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030201b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030201c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030201d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030201e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302030(CPU *c) {
  NATIVE_HOOK(0x10302030u) REGS; LOADALL;
L_10302030:;
  /* 10302030 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302031 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302032 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10302036 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302038 mov ax, word ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1030203b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030203c mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 1030203e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030203f lea esi, [ebp + 0x10000] */ esi = (u32)((u32)(ebp + 0x10000u));
  /* 10302045 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302047 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1030204b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030204c call 0x10302810 */ esp -= 4; M32(esp) = 0x10302051u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x1030204cu); RETCHK(0x10302051u, 0x1030204cu); LOADALL;
  /* 10302051 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302054 je 0x10302069 */ if (ZF_) goto L_10302069;
  /* 10302056 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10302058 mov cx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1030205c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030205d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030205f call 0x10302810 */ esp -= 4; M32(esp) = 0x10302064u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x1030205fu); RETCHK(0x10302064u, 0x1030205fu); LOADALL;
  /* 10302064 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302067 jne 0x10302073 */ if (!ZF_) goto L_10302073;
L_10302069:;
  /* 10302069 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030206a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030206b or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030206e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030206f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302070 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302073:;
  /* 10302073 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302074 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10302076 lea edi, [ebx + 4] */ edi = (u32)((u32)(ebx + 0x4u));
  /* 10302079 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10302080:;
  /* 10302080 movzx edx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); edx = (u32)(M16(m_)); }
  /* 10302084 cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302086 jge 0x103020a1 */ if (!LT_) goto L_103020a1;
  /* 10302088 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302089 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1030208b call 0x10301d60 */ esp -= 4; M32(esp) = 0x10302090u; SAVEALL; F_10301d60(c); ABI_CHECK(0x10301d60u, 0x1030208bu); RETCHK(0x10302090u, 0x1030208bu); LOADALL;
  /* 10302090 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302093 je 0x103020b2 */ if (ZF_) goto L_103020b2;
  /* 10302095 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302096 add edi, 0xb0 */ { u32 a_ = edi, b_ = 0xb0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030209c cmp esi, 0x14 */ { u32 a_ = esi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030209f jl 0x10302080 */ if (LT_) goto L_10302080;
L_103020a1:;
  /* 103020a1 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103020a5 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103020aau; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103020a5u); RETCHK(0x103020aau, 0x103020a5u); LOADALL;
  /* 103020aa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020ab pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020ac pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020ad pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020ae pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103020af ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020b2:;
  /* 103020b2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020b3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020b4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020b5 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020b8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020b9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103020ba ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103020c0(CPU *c) {
  NATIVE_HOOK(0x103020c0u) REGS; LOADALL;
L_103020c0:;
  /* 103020c0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103020c1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103020c2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 103020c4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103020c5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 103020c9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 103020cf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103020d0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103020d2 call 0x10302850 */ esp -= 4; M32(esp) = 0x103020d7u; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x103020d2u); RETCHK(0x103020d7u, 0x103020d2u); LOADALL;
  /* 103020d7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103020da jne 0x103020e4 */ if (!ZF_) goto L_103020e4;
  /* 103020dc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020dd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020de or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020e0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020e1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020e4:;
  /* 103020e4 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103020e5 lea ebp, [edi + 2] */ ebp = (u32)((u32)(edi + 0x2u));
  /* 103020e8 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103020e9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103020eb call 0x10302850 */ esp -= 4; M32(esp) = 0x103020f0u; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x103020ebu); RETCHK(0x103020f0u, 0x103020ebu); LOADALL;
  /* 103020f0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103020f3 jne 0x103020ff */ if (!ZF_) goto L_103020ff;
L_103020f5:;
  /* 103020f5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020f6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020f7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020f8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020fb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020fc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020ff:;
  /* 103020ff xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10302101 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10302104:;
  /* 10302104 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10302108 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030210a jge 0x10302125 */ if (!LT_) goto L_10302125;
  /* 1030210c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030210d mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030210f call 0x10301df0 */ esp -= 4; M32(esp) = 0x10302114u; SAVEALL; F_10301df0(c); ABI_CHECK(0x10301df0u, 0x1030210fu); RETCHK(0x10302114u, 0x1030210fu); LOADALL;
  /* 10302114 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302117 je 0x103020f5 */ if (ZF_) goto L_103020f5;
  /* 10302119 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030211a add edi, 0xb0 */ { u32 a_ = edi, b_ = 0xb0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302120 cmp esi, 0x14 */ { u32 a_ = esi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302123 jl 0x10302104 */ if (LT_) goto L_10302104;
L_10302125:;
  /* 10302125 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302126 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302127 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302128 mov eax, 0xdc4 */ { eax = (u32)(0xdc4u); }
  /* 1030212d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030212e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302140(CPU *c) {
  NATIVE_HOOK(0x10302140u) REGS; LOADALL;
L_10302140:;
  /* 10302140 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302141 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302142 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302146 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030214c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030214e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030214f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302151 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302156u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302151u); RETCHK(0x10302156u, 0x10302151u); LOADALL;
  /* 10302156 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302159 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030215b mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 1030215e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030215f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302161 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302166u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302161u); RETCHK(0x10302166u, 0x10302161u); LOADALL;
  /* 10302166 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302169 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030216b mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 1030216e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030216f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302171 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302176u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302171u); RETCHK(0x10302176u, 0x10302171u); LOADALL;
  /* 10302176 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302179 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030217b push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10302180 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302183 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302184 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302186 call 0x103029c0 */ esp -= 4; M32(esp) = 0x1030218bu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302186u); RETCHK(0x1030218bu, 0x10302186u); LOADALL;
  /* 1030218b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030218e jne 0x10302198 */ if (!ZF_) goto L_10302198;
L_10302190:;
  /* 10302190 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302191 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302194 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302195 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302198:;
  /* 10302198 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030219a call 0x103027a0 */ esp -= 4; M32(esp) = 0x1030219fu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x1030219au); RETCHK(0x1030219fu, 0x1030219au); LOADALL;
  /* 1030219f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103021a0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103021a1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103021b0(CPU *c) {
  NATIVE_HOOK(0x103021b0u) REGS; LOADALL;
L_103021b0:;
  /* 103021b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103021b1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021b2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103021b6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103021bc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103021be push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021bf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021c1 call 0x10302910 */ esp -= 4; M32(esp) = 0x103021c6u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103021c1u); RETCHK(0x103021c6u, 0x103021c1u); LOADALL;
  /* 103021c6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021c9 jne 0x103021d3 */ if (!ZF_) goto L_103021d3;
L_103021cb:;
  /* 103021cb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103021cc or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103021cf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103021d0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103021d3:;
  /* 103021d3 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 103021d6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103021d7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021d9 call 0x10302890 */ esp -= 4; M32(esp) = 0x103021deu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x103021d9u); RETCHK(0x103021deu, 0x103021d9u); LOADALL;
  /* 103021de cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021e1 je 0x103021cb */ if (ZF_) goto L_103021cb;
  /* 103021e3 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 103021e6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103021e7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021e9 call 0x10302890 */ esp -= 4; M32(esp) = 0x103021eeu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x103021e9u); RETCHK(0x103021eeu, 0x103021e9u); LOADALL;
  /* 103021ee cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021f1 je 0x103021cb */ if (ZF_) goto L_103021cb;
  /* 103021f3 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 103021f8 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103021fb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021fc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021fe call 0x10302910 */ esp -= 4; M32(esp) = 0x10302203u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103021feu); RETCHK(0x10302203u, 0x103021feu); LOADALL;
  /* 10302203 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302204 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302206 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302208 and eax, 0xa9 */ { u32 a_ = eax, b_ = 0xa9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030220d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030220e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030220f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302210 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302220(CPU *c) {
  NATIVE_HOOK(0x10302220u) REGS; LOADALL;
L_10302220:;
  /* 10302220 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302224 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302225 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030222b mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 1030222d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030222e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302230 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302235u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302230u); RETCHK(0x10302235u, 0x10302230u); LOADALL;
  /* 10302235 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302238 jne 0x10302240 */ if (!ZF_) goto L_10302240;
  /* 1030223a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030223c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030223d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302240:;
  /* 10302240 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302242 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10302247u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10302242u); RETCHK(0x10302247u, 0x10302242u); LOADALL;
  /* 10302247 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302248 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302250(CPU *c) {
  NATIVE_HOOK(0x10302250u) REGS; LOADALL;
L_10302250:;
  /* 10302250 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302254 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302255 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030225b call 0x10302890 */ esp -= 4; M32(esp) = 0x10302260u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x1030225bu); RETCHK(0x10302260u, 0x1030225bu); LOADALL;
  /* 10302260 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302261 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302263 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302265 and eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302268 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302269 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302270(CPU *c) {
  NATIVE_HOOK(0x10302270u) REGS; LOADALL;
L_10302270:;
  /* 10302270 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302271 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302272 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302276 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030227c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030227e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030227f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302281 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302286u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302281u); RETCHK(0x10302286u, 0x10302281u); LOADALL;
  /* 10302286 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302289 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 1030228b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030228d lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10302290 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302291 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302293 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302298u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302293u); RETCHK(0x10302298u, 0x10302293u); LOADALL;
  /* 10302298 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030229b je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 1030229d push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 103022a2 lea ecx, [edi + 0x40] */ ecx = (u32)((u32)(edi + 0x40u));
  /* 103022a5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103022a6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022a8 call 0x103029c0 */ esp -= 4; M32(esp) = 0x103022adu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x103022a8u); RETCHK(0x103022adu, 0x103022a8u); LOADALL;
  /* 103022ad cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022b0 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 103022b2 mov edx, dword ptr [edi + 0xc0] */ { const u32 m_ = (u32)(edi + 0xc0u); edx = (u32)(M32(m_)); }
  /* 103022b8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103022b9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022bb call 0x103028d0 */ esp -= 4; M32(esp) = 0x103022c0u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x103022bbu); RETCHK(0x103022c0u, 0x103022bbu); LOADALL;
  /* 103022c0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022c3 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 103022c5 mov eax, dword ptr [edi + 0xc4] */ { const u32 m_ = (u32)(edi + 0xc4u); eax = (u32)(M32(m_)); }
  /* 103022cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103022cc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022ce call 0x103028d0 */ esp -= 4; M32(esp) = 0x103022d3u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x103022ceu); RETCHK(0x103022d3u, 0x103022ceu); LOADALL;
  /* 103022d3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022d6 jne 0x103022e0 */ if (!ZF_) goto L_103022e0;
L_103022d8:;
  /* 103022d8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103022d9 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103022dc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103022dd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103022e0:;
  /* 103022e0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022e2 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103022e7u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103022e2u); RETCHK(0x103022e7u, 0x103022e2u); LOADALL;
  /* 103022e7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103022e8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103022e9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103022f0(CPU *c) {
  NATIVE_HOOK(0x103022f0u) REGS; LOADALL;
L_103022f0:;
  /* 103022f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103022f1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103022f2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103022f6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103022fc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103022fe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103022ff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302301 call 0x10302910 */ esp -= 4; M32(esp) = 0x10302306u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10302301u); RETCHK(0x10302306u, 0x10302301u); LOADALL;
  /* 10302306 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302309 jne 0x10302313 */ if (!ZF_) goto L_10302313;
L_1030230b:;
  /* 1030230b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030230c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030230f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302310 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302313:;
  /* 10302313 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10302315 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10302318 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302319 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030231b call 0x10302910 */ esp -= 4; M32(esp) = 0x10302320u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x1030231bu); RETCHK(0x10302320u, 0x1030231bu); LOADALL;
  /* 10302320 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302323 je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 10302325 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 1030232a lea ecx, [edi + 0x40] */ ecx = (u32)((u32)(edi + 0x40u));
  /* 1030232d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030232e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302330 call 0x10302910 */ esp -= 4; M32(esp) = 0x10302335u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10302330u); RETCHK(0x10302335u, 0x10302330u); LOADALL;
  /* 10302335 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302338 je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 1030233a lea edx, [edi + 0xc0] */ edx = (u32)((u32)(edi + 0xc0u));
  /* 10302340 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10302341 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302343 call 0x10302890 */ esp -= 4; M32(esp) = 0x10302348u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10302343u); RETCHK(0x10302348u, 0x10302343u); LOADALL;
  /* 10302348 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030234b je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 1030234d add edi, 0xc4 */ { u32 a_ = edi, b_ = 0xc4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302353 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302354 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302356 call 0x10302890 */ esp -= 4; M32(esp) = 0x1030235bu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10302356u); RETCHK(0x1030235bu, 0x10302356u); LOADALL;
  /* 1030235b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030235c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1030235e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302360 and eax, 0xc9 */ { u32 a_ = eax, b_ = 0xc9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302365 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302366 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302367 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302368 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}
