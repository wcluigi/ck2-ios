#include "funcs.h"

void F_1010a0b3(CPU *c) {
  NATIVE_HOOK(0x1010a0b3u) REGS; LOADALL;
L_1010a0b3:;
  /* 1010a0b3 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010a0b4 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010a0b6 sub esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010a0b9 mov eax, dword ptr [0x101100f0] */ { const u32 m_ = (u32)(0x101100f0u); eax = (u32)(M32(m_)); }
  /* 1010a0be push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a0bf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a0c0 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010a0c3 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010a0c5 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a0c7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1010a0ca push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a0cb je 0x1010a225 */ if (ZF_) goto L_1010a225;
  /* 1010a0d1 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010a0d3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a0d5:;
  /* 1010a0d5 cmp dword ptr [eax + 0x10110540], esi */ { const u32 m_ = (u32)(eax + 0x10110540u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a0db je 0x1010a142 */ if (ZF_) goto L_1010a142;
  /* 1010a0dd add eax, 0x30 */ { u32 a_ = eax, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a0e0 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a0e1 cmp eax, 0xf0 */ { u32 a_ = eax, b_ = 0xf0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a0e6 jb 0x1010a0d5 */ if (CF_) goto L_1010a0d5;
  /* 1010a0e8 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 1010a0eb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a0ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a0ed call dword ptr [0x1010d0cc] */ { const u32 m_ = (u32)(0x1010d0ccu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a0f3u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a0f3u, 0x1010a0edu); LOADALL; }
  /* 1010a0f3 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a0f6 jne 0x1010a21d */ if (!ZF_) goto L_1010a21d;
  /* 1010a0fc push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 1010a0fe xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a100 cmp dword ptr [ebp - 0x18], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a104 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a105 mov edi, 0x101221a0 */ { edi = (u32)(0x101221a0u); }
  /* 1010a10a rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1010a10c stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 1010a10d mov dword ptr [0x101222a4], esi */ { const u32 m_ = (u32)(0x101222a4u); M32(m_) = (u32)(esi); }
  /* 1010a113 mov dword ptr [0x10122184], ebx */ { const u32 m_ = (u32)(0x10122184u); M32(m_) = (u32)(ebx); }
  /* 1010a119 jbe 0x1010a20b */ if ((CF_|ZF_)) goto L_1010a20b;
  /* 1010a11f cmp byte ptr [ebp - 0x12], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffeeu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010a123 je 0x1010a1e3 */ if (ZF_) goto L_1010a1e3;
  /* 1010a129 lea ecx, [ebp - 0x11] */ ecx = (u32)((u32)(ebp + 0xffffffefu));
L_1010a12c:;
  /* 1010a12c mov dl, byte ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a12e test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a130 je 0x1010a1e3 */ if (ZF_) goto L_1010a1e3;
  /* 1010a136 movzx eax, byte ptr [ecx - 1] */ { const u32 m_ = (u32)(ecx + 0xffffffffu); eax = (u32)(M8(m_)); }
  /* 1010a13a movzx edx, dl */ { edx = (u32)((edx & 0xffu)); }
  /* 1010a13d jmp 0x1010a1d3 */ goto L_1010a1d3;
L_1010a142:;
  /* 1010a142 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 1010a144 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a146 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a147 mov edi, 0x101221a0 */ { edi = (u32)(0x101221a0u); }
  /* 1010a14c rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1010a14e lea ecx, [edx + edx*2] */ ecx = (u32)((u32)(edx + edx * 2u));
  /* 1010a151 shl ecx, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010a154 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 1010a157 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 1010a158 lea ebx, [ecx + 0x10110550] */ ebx = (u32)((u32)(ecx + 0x10110550u));
L_1010a15e:;
  /* 1010a15e mov al, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a160 mov esi, ebx */ { esi = (u32)(ebx); }
  /* 1010a162 jmp 0x1010a18d */ goto L_1010a18d;
L_1010a164:;
  /* 1010a164 mov dl, byte ptr [esi + 1] */ { const u32 m_ = (u32)(esi + 0x1u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a167 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a169 je 0x1010a191 */ if (ZF_) goto L_1010a191;
  /* 1010a16b movzx eax, al */ { eax = (u32)((eax & 0xffu)); }
  /* 1010a16e movzx edi, dl */ { edi = (u32)((edx & 0xffu)); }
  /* 1010a171 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a173 ja 0x1010a189 */ if (!(CF_|ZF_)) goto L_1010a189;
  /* 1010a175 mov edx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); edx = (u32)(M32(m_)); }
  /* 1010a178 mov dl, byte ptr [edx + 0x10110538] */ { const u32 m_ = (u32)(edx + 0x10110538u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_1010a17e:;
  /* 1010a17e or byte ptr [eax + 0x101221a1], dl */ { const u32 m_ = (u32)(eax + 0x101221a1u); u32 a_ = M8(m_), b_ = (edx & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a184 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a185 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a187 jbe 0x1010a17e */ if ((CF_|ZF_)) goto L_1010a17e;
L_1010a189:;
  /* 1010a189 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a18a inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a18b mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
L_1010a18d:;
  /* 1010a18d test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a18f jne 0x1010a164 */ if (!ZF_) goto L_1010a164;
L_1010a191:;
  /* 1010a191 inc dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a194 add ebx, 8 */ { u32 a_ = ebx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 1010a197 cmp dword ptr [ebp - 0x1c], 4 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a19b jb 0x1010a15e */ if (CF_) goto L_1010a15e;
  /* 1010a19d mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010a1a0 mov dword ptr [0x101222a4], eax */ { const u32 m_ = (u32)(0x101222a4u); M32(m_) = (u32)(eax); }
  /* 1010a1a5 mov dword ptr [0x1012218c], 1 */ { const u32 m_ = (u32)(0x1012218cu); M32(m_) = (u32)(0x1u); }
  /* 1010a1af call 0x10109ecf */ esp -= 4; M32(esp) = 0x1010a1b4u; SAVEALL; F_10109ecf(c); ABI_CHECK(0x10109ecfu, 0x1010a1afu); RETCHK(0x1010a1b4u, 0x1010a1afu); LOADALL;
  /* 1010a1b4 lea ecx, [ecx + 0x10110544] */ ecx = (u32)((u32)(ecx + 0x10110544u));
  /* 1010a1ba mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1010a1bc mov edi, 0x101222b0 */ { edi = (u32)(0x101222b0u); }
  /* 1010a1c1 movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 1010a1c2 movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 1010a1c3 mov dword ptr [0x10122184], eax */ { const u32 m_ = (u32)(0x10122184u); M32(m_) = (u32)(eax); }
  /* 1010a1c8 movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = M32(esi); esi += st_; edi += st_; }
  /* 1010a1c9 jmp 0x1010a22a */ goto L_1010a22a;
L_1010a1cb:;
  /* 1010a1cb or byte ptr [eax + 0x101221a1], 4 */ { const u32 m_ = (u32)(eax + 0x101221a1u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a1d2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010a1d3:;
  /* 1010a1d3 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a1d5 jbe 0x1010a1cb */ if ((CF_|ZF_)) goto L_1010a1cb;
  /* 1010a1d7 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a1d8 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a1d9 cmp byte ptr [ecx - 1], 0 */ { const u32 m_ = (u32)(ecx + 0xffffffffu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010a1dd jne 0x1010a12c */ if (!ZF_) goto L_1010a12c;
L_1010a1e3:;
  /* 1010a1e3 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010a1e5 inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a1e6 mov eax, ecx */ { eax = (u32)(ecx); }
L_1010a1e8:;
  /* 1010a1e8 or byte ptr [eax + 0x101221a1], 8 */ { const u32 m_ = (u32)(eax + 0x101221a1u); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a1ef inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a1f0 cmp eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a1f5 jb 0x1010a1e8 */ if (CF_) goto L_1010a1e8;
  /* 1010a1f7 mov eax, esi */ { eax = (u32)(esi); }
  /* 1010a1f9 call 0x10109ecf */ esp -= 4; M32(esp) = 0x1010a1feu; SAVEALL; F_10109ecf(c); ABI_CHECK(0x10109ecfu, 0x1010a1f9u); RETCHK(0x1010a1feu, 0x1010a1f9u); LOADALL;
  /* 1010a1fe mov dword ptr [0x10122184], eax */ { const u32 m_ = (u32)(0x10122184u); M32(m_) = (u32)(eax); }
  /* 1010a203 mov dword ptr [0x1012218c], ecx */ { const u32 m_ = (u32)(0x1012218cu); M32(m_) = (u32)(ecx); }
  /* 1010a209 jmp 0x1010a211 */ goto L_1010a211;
L_1010a20b:;
  /* 1010a20b mov dword ptr [0x1012218c], ebx */ { const u32 m_ = (u32)(0x1012218cu); M32(m_) = (u32)(ebx); }
L_1010a211:;
  /* 1010a211 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a213 mov edi, 0x101222b0 */ { edi = (u32)(0x101222b0u); }
  /* 1010a218 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1010a219 stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1010a21a stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; M32(edi) = (u32)eax; edi += st_; }
  /* 1010a21b jmp 0x1010a22a */ goto L_1010a22a;
L_1010a21d:;
  /* 1010a21d cmp dword ptr [0x10120f90], ebx */ { const u32 m_ = (u32)(0x10120f90u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a223 je 0x1010a233 */ if (ZF_) goto L_1010a233;
L_1010a225:;
  /* 1010a225 call 0x10109efe */ esp -= 4; M32(esp) = 0x1010a22au; SAVEALL; F_10109efe(c); ABI_CHECK(0x10109efeu, 0x1010a225u); RETCHK(0x1010a22au, 0x1010a225u); LOADALL;
L_1010a22a:;
  /* 1010a22a call 0x10109f27 */ esp -= 4; M32(esp) = 0x1010a22fu; SAVEALL; F_10109f27(c); ABI_CHECK(0x10109f27u, 0x1010a22au); RETCHK(0x1010a22fu, 0x1010a22au); LOADALL;
  /* 1010a22f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a231 jmp 0x1010a236 */ goto L_1010a236;
L_1010a233:;
  /* 1010a233 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a236:;
  /* 1010a236 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 1010a239 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010a23a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a23b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010a23c call 0x1010570f */ esp -= 4; M32(esp) = 0x1010a241u; SAVEALL; F_1010570f(c); ABI_CHECK(0x1010570fu, 0x1010a23cu); RETCHK(0x1010a241u, 0x1010a23cu); LOADALL;
  /* 1010a241 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010a242 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a243(CPU *c) {
  NATIVE_HOOK(0x1010a243u) REGS; LOADALL;
L_1010a243:;
  /* 1010a243 push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 1010a245 push 0x1010dcb0 */ { u32 v_ = 0x1010dcb0u; esp -= 4; M32(esp) = v_; }
  /* 1010a24a call 0x1010734c */ esp -= 4; M32(esp) = 0x1010a24fu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010a24au); RETCHK(0x1010a24fu, 0x1010a24au); LOADALL;
  /* 1010a24f or dword ptr [ebp - 0x20], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a253 push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 1010a255 call 0x101077cb */ esp -= 4; M32(esp) = 0x1010a25au; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010a255u); RETCHK(0x1010a25au, 0x1010a255u); LOADALL;
  /* 1010a25a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a25b xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010a25d mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1010a260 mov dword ptr [0x10120f90], edi */ { const u32 m_ = (u32)(0x10120f90u); M32(m_) = (u32)(edi); }
  /* 1010a266 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010a269 cmp eax, -2 */ { u32 a_ = eax, b_ = 0xfffffffeu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a26c jne 0x1010a280 */ if (!ZF_) goto L_1010a280;
  /* 1010a26e mov dword ptr [0x10120f90], 1 */ { const u32 m_ = (u32)(0x10120f90u); M32(m_) = (u32)(0x1u); }
  /* 1010a278 call dword ptr [0x1010d0c8] */ { const u32 m_ = (u32)(0x1010d0c8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a27eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a27eu, 0x1010a278u); LOADALL; }
  /* 1010a27e jmp 0x1010a2ab */ goto L_1010a2ab;
L_1010a280:;
  /* 1010a280 cmp eax, -3 */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a283 jne 0x1010a297 */ if (!ZF_) goto L_1010a297;
  /* 1010a285 mov dword ptr [0x10120f90], 1 */ { const u32 m_ = (u32)(0x10120f90u); M32(m_) = (u32)(0x1u); }
  /* 1010a28f call dword ptr [0x1010d0c4] */ { const u32 m_ = (u32)(0x1010d0c4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a295u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a295u, 0x1010a28fu); LOADALL; }
  /* 1010a295 jmp 0x1010a2ab */ goto L_1010a2ab;
L_1010a297:;
  /* 1010a297 cmp eax, -4 */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a29a jne 0x1010a2ab */ if (!ZF_) goto L_1010a2ab;
  /* 1010a29c mov dword ptr [0x10120f90], 1 */ { const u32 m_ = (u32)(0x10120f90u); M32(m_) = (u32)(0x1u); }
  /* 1010a2a6 mov eax, dword ptr [0x10121044] */ { const u32 m_ = (u32)(0x10121044u); eax = (u32)(M32(m_)); }
L_1010a2ab:;
  /* 1010a2ab mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010a2ae cmp eax, dword ptr [0x101222a4] */ { const u32 m_ = (u32)(0x101222a4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a2b4 je 0x1010a375 */ if (ZF_) goto L_1010a375;
  /* 1010a2ba mov esi, dword ptr [0x10122188] */ { const u32 m_ = (u32)(0x10122188u); esi = (u32)(M32(m_)); }
  /* 1010a2c0 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 1010a2c3 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a2c5 je 0x1010a2cb */ if (ZF_) goto L_1010a2cb;
  /* 1010a2c7 cmp dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a2c9 je 0x1010a2db */ if (ZF_) goto L_1010a2db;
L_1010a2cb:;
  /* 1010a2cb push 0x220 */ { u32 v_ = 0x220u; esp -= 4; M32(esp) = v_; }
  /* 1010a2d0 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010a2d5u; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010a2d0u); RETCHK(0x1010a2d5u, 0x1010a2d0u); LOADALL;
  /* 1010a2d5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a2d6 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010a2d8 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
L_1010a2db:;
  /* 1010a2db cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a2dd je 0x1010a35e */ if (ZF_) goto L_1010a35e;
  /* 1010a2df push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a2e2 call 0x1010a0b3 */ esp -= 4; M32(esp) = 0x1010a2e7u; SAVEALL; F_1010a0b3(c); ABI_CHECK(0x1010a0b3u, 0x1010a2e2u); RETCHK(0x1010a2e7u, 0x1010a2e2u); LOADALL;
  /* 1010a2e7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a2e8 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010a2eb cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a2ed jne 0x1010a35e */ if (!ZF_) goto L_1010a35e;
  /* 1010a2ef mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 1010a2f1 mov eax, dword ptr [0x101222a4] */ { const u32 m_ = (u32)(0x101222a4u); eax = (u32)(M32(m_)); }
  /* 1010a2f6 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 1010a2f9 mov eax, dword ptr [0x1012218c] */ { const u32 m_ = (u32)(0x1012218cu); eax = (u32)(M32(m_)); }
  /* 1010a2fe mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010a301 mov eax, dword ptr [0x10122184] */ { const u32 m_ = (u32)(0x10122184u); eax = (u32)(M32(m_)); }
  /* 1010a306 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 1010a309 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a30b:;
  /* 1010a30b mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010a30e cmp eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a311 jge 0x1010a323 */ if (!LT_) goto L_1010a323;
  /* 1010a313 mov cx, word ptr [eax*2 + 0x101222b0] */ { const u32 m_ = (u32)(eax * 2u + 0x101222b0u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1010a31b mov word ptr [esi + eax*2 + 0x10], cx */ { const u32 m_ = (u32)(esi + eax * 2u + 0x10u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 1010a320 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a321 jmp 0x1010a30b */ goto L_1010a30b;
L_1010a323:;
  /* 1010a323 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a325:;
  /* 1010a325 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010a328 cmp eax, 0x101 */ { u32 a_ = eax, b_ = 0x101u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a32d jge 0x1010a33c */ if (!LT_) goto L_1010a33c;
  /* 1010a32f mov cl, byte ptr [eax + 0x101221a0] */ { const u32 m_ = (u32)(eax + 0x101221a0u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a335 mov byte ptr [eax + esi + 0x1c], cl */ { const u32 m_ = (u32)(eax + esi + 0x1cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1010a339 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a33a jmp 0x1010a325 */ goto L_1010a325;
L_1010a33c:;
  /* 1010a33c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a33e:;
  /* 1010a33e mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010a341 cmp eax, 0x100 */ { u32 a_ = eax, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a346 jge 0x1010a358 */ if (!LT_) goto L_1010a358;
  /* 1010a348 mov cl, byte ptr [eax + 0x101222c0] */ { const u32 m_ = (u32)(eax + 0x101222c0u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a34e mov byte ptr [eax + esi + 0x11d], cl */ { const u32 m_ = (u32)(eax + esi + 0x11du); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1010a355 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a356 jmp 0x1010a33e */ goto L_1010a33e;
L_1010a358:;
  /* 1010a358 mov dword ptr [0x10122188], esi */ { const u32 m_ = (u32)(0x10122188u); M32(m_) = (u32)(esi); }
L_1010a35e:;
  /* 1010a35e cmp dword ptr [ebp - 0x20], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a362 jne 0x1010a378 */ if (!ZF_) goto L_1010a378;
  /* 1010a364 cmp esi, dword ptr [0x10122188] */ { const u32 m_ = (u32)(0x10122188u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a36a je 0x1010a378 */ if (ZF_) goto L_1010a378;
  /* 1010a36c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a36d call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010a372u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010a36du); RETCHK(0x1010a372u, 0x1010a36du); LOADALL;
  /* 1010a372 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a373 jmp 0x1010a378 */ goto L_1010a378;
L_1010a375:;
  /* 1010a375 mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
L_1010a378:;
  /* 1010a378 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a37c call 0x1010a38a */ esp -= 4; M32(esp) = 0x1010a381u; SAVEALL; F_1010a38a(c); ABI_CHECK(0x1010a38au, 0x1010a37cu); RETCHK(0x1010a381u, 0x1010a37cu); LOADALL;
  /* 1010a381 mov eax, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); eax = (u32)(M32(m_)); }
  /* 1010a384 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010a389u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010a384u); RETCHK(0x1010a389u, 0x1010a384u); LOADALL;
  /* 1010a389 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a38a(CPU *c) {
  NATIVE_HOOK(0x1010a38au) REGS; LOADALL;
L_1010a38a:;
  /* 1010a38a push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 1010a38c call 0x10107716 */ esp -= 4; M32(esp) = 0x1010a391u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010a38cu); RETCHK(0x1010a391u, 0x1010a38cu); LOADALL;
  /* 1010a391 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a392 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a393(CPU *c) {
  NATIVE_HOOK(0x1010a393u) REGS; LOADALL;
L_1010a393:;
  /* 1010a393 cmp dword ptr [0x1012250c], 0 */ { const u32 m_ = (u32)(0x1012250cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a39a jne 0x1010a3ae */ if (!ZF_) goto L_1010a3ae;
  /* 1010a39c push -3 */ { u32 v_ = 0xfffffffdu; esp -= 4; M32(esp) = v_; }
  /* 1010a39e call 0x1010a243 */ esp -= 4; M32(esp) = 0x1010a3a3u; SAVEALL; F_1010a243(c); ABI_CHECK(0x1010a243u, 0x1010a39eu); RETCHK(0x1010a3a3u, 0x1010a39eu); LOADALL;
  /* 1010a3a3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a3a4 mov dword ptr [0x1012250c], 1 */ { const u32 m_ = (u32)(0x1012250cu); M32(m_) = (u32)(0x1u); }
L_1010a3ae:;
  /* 1010a3ae xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a3b0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a3c9(CPU *c) {
  NATIVE_HOOK(0x1010a3c9u) REGS; LOADALL;
L_1010a3c9:;
  /* 1010a3c9 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010a3ca mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010a3cc sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010a3cf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a3d0 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010a3d2 cmp dword ptr [0x10120f94], ebx */ { const u32 m_ = (u32)(0x10120f94u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a3d8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a3d9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a3da jne 0x1010a449 */ if (!ZF_) goto L_1010a449;
  /* 1010a3dc push 0x1010dd20 */ { u32 v_ = 0x1010dd20u; esp -= 4; M32(esp) = v_; }
  /* 1010a3e1 call dword ptr [0x1010d0d0] */ { const u32 m_ = (u32)(0x1010d0d0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a3e7u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a3e7u, 0x1010a3e1u); LOADALL; }
  /* 1010a3e7 mov edi, eax */ { edi = (u32)(eax); }
  /* 1010a3e9 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a3eb je 0x1010a484 */ if (ZF_) goto L_1010a484;
  /* 1010a3f1 mov esi, dword ptr [0x1010d040] */ { const u32 m_ = (u32)(0x1010d040u); esi = (u32)(M32(m_)); }
  /* 1010a3f7 push 0x1010dd14 */ { u32 v_ = 0x1010dd14u; esp -= 4; M32(esp) = v_; }
  /* 1010a3fc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a3fd call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010a3ffu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a3ffu, 0x1010a3fdu); LOADALL; }
  /* 1010a3ff test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a401 mov dword ptr [0x10120f94], eax */ { const u32 m_ = (u32)(0x10120f94u); M32(m_) = (u32)(eax); }
  /* 1010a406 je 0x1010a484 */ if (ZF_) goto L_1010a484;
  /* 1010a408 push 0x1010dd04 */ { u32 v_ = 0x1010dd04u; esp -= 4; M32(esp) = v_; }
  /* 1010a40d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a40e call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010a410u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a410u, 0x1010a40eu); LOADALL; }
  /* 1010a410 push 0x1010dcf0 */ { u32 v_ = 0x1010dcf0u; esp -= 4; M32(esp) = v_; }
  /* 1010a415 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a416 mov dword ptr [0x10120f98], eax */ { const u32 m_ = (u32)(0x10120f98u); M32(m_) = (u32)(eax); }
  /* 1010a41b call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010a41du; SAVEALL; call_ind(c, t_); RETCHK(0x1010a41du, 0x1010a41bu); LOADALL; }
  /* 1010a41d cmp dword ptr [0x10120e2c], 2 */ { const u32 m_ = (u32)(0x10120e2cu); u32 a_ = M32(m_), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a424 mov dword ptr [0x10120f9c], eax */ { const u32 m_ = (u32)(0x10120f9cu); M32(m_) = (u32)(eax); }
  /* 1010a429 jne 0x1010a449 */ if (!ZF_) goto L_1010a449;
  /* 1010a42b push 0x1010dcd4 */ { u32 v_ = 0x1010dcd4u; esp -= 4; M32(esp) = v_; }
  /* 1010a430 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a431 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010a433u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a433u, 0x1010a431u); LOADALL; }
  /* 1010a433 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a435 mov dword ptr [0x10120fa4], eax */ { const u32 m_ = (u32)(0x10120fa4u); M32(m_) = (u32)(eax); }
  /* 1010a43a je 0x1010a449 */ if (ZF_) goto L_1010a449;
  /* 1010a43c push 0x1010dcbc */ { u32 v_ = 0x1010dcbcu; esp -= 4; M32(esp) = v_; }
  /* 1010a441 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a442 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010a444u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a444u, 0x1010a442u); LOADALL; }
  /* 1010a444 mov dword ptr [0x10120fa0], eax */ { const u32 m_ = (u32)(0x10120fa0u); M32(m_) = (u32)(eax); }
L_1010a449:;
  /* 1010a449 mov eax, dword ptr [0x10120fa0] */ { const u32 m_ = (u32)(0x10120fa0u); eax = (u32)(M32(m_)); }
  /* 1010a44e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a450 je 0x1010a48e */ if (ZF_) goto L_1010a48e;
  /* 1010a452 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1010a454u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a454u, 0x1010a452u); LOADALL; }
  /* 1010a454 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a456 je 0x1010a475 */ if (ZF_) goto L_1010a475;
  /* 1010a458 lea ecx, [ebp - 4] */ ecx = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1010a45b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010a45c push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010a45e lea ecx, [ebp - 0x10] */ ecx = (u32)((u32)(ebp + 0xfffffff0u));
  /* 1010a461 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010a462 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010a464 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a465 call dword ptr [0x10120fa4] */ { const u32 m_ = (u32)(0x10120fa4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a46bu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a46bu, 0x1010a465u); LOADALL; }
  /* 1010a46b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a46d je 0x1010a475 */ if (ZF_) goto L_1010a475;
  /* 1010a46f test byte ptr [ebp - 8], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a473 jne 0x1010a48e */ if (!ZF_) goto L_1010a48e;
L_1010a475:;
  /* 1010a475 cmp dword ptr [0x10120e38], 4 */ { const u32 m_ = (u32)(0x10120e38u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a47c jb 0x1010a488 */ if (CF_) goto L_1010a488;
  /* 1010a47e or byte ptr [ebp + 0x12], 0x20 */ { const u32 m_ = (u32)(ebp + 0x12u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a482 jmp 0x1010a4ad */ goto L_1010a4ad;
L_1010a484:;
  /* 1010a484 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a486 jmp 0x1010a4bd */ goto L_1010a4bd;
L_1010a488:;
  /* 1010a488 or byte ptr [ebp + 0x12], 4 */ { const u32 m_ = (u32)(ebp + 0x12u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a48c jmp 0x1010a4ad */ goto L_1010a4ad;
L_1010a48e:;
  /* 1010a48e mov eax, dword ptr [0x10120f98] */ { const u32 m_ = (u32)(0x10120f98u); eax = (u32)(M32(m_)); }
  /* 1010a493 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a495 je 0x1010a4ad */ if (ZF_) goto L_1010a4ad;
  /* 1010a497 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1010a499u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a499u, 0x1010a497u); LOADALL; }
  /* 1010a499 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1010a49b test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a49d je 0x1010a4ad */ if (ZF_) goto L_1010a4ad;
  /* 1010a49f mov eax, dword ptr [0x10120f9c] */ { const u32 m_ = (u32)(0x10120f9cu); eax = (u32)(M32(m_)); }
  /* 1010a4a4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a4a6 je 0x1010a4ad */ if (ZF_) goto L_1010a4ad;
  /* 1010a4a8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a4a9 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1010a4abu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a4abu, 0x1010a4a9u); LOADALL; }
  /* 1010a4ab mov ebx, eax */ { ebx = (u32)(eax); }
L_1010a4ad:;
  /* 1010a4ad push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a4b0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a4b3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a4b6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a4b7 call dword ptr [0x10120f94] */ { const u32 m_ = (u32)(0x10120f94u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a4bdu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a4bdu, 0x1010a4b7u); LOADALL; }
L_1010a4bd:;
  /* 1010a4bd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010a4be pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a4bf pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010a4c0 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010a4c1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a4c2(CPU *c) {
  NATIVE_HOOK(0x1010a4c2u) REGS; LOADALL;
L_1010a4c2:;
  /* 1010a4c2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010a4c3 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010a4c5 sub esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010a4c8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a4c9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a4ca mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010a4cd mov ebx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010a4d0 test bl, 3 */ { u32 a_ = (ebx & 0xffu), b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a4d3 jne 0x1010a4f0 */ if (!ZF_) goto L_1010a4f0;
  /* 1010a4d5 mov eax, dword ptr fs:[0x18] */ { const u32 m_ = (u32)(0x18u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 1010a4db mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010a4de mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010a4e1 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1010a4e4 cmp ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a4e6 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 1010a4e9 jb 0x1010a4f7 */ if (CF_) goto L_1010a4f7;
  /* 1010a4eb cmp ebx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a4ee jae 0x1010a4f7 */ if (!CF_) goto L_1010a4f7;
L_1010a4f0:;
  /* 1010a4f0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a4f2 jmp 0x1010a6e7 */ goto L_1010a6e7;
L_1010a4f7:;
  /* 1010a4f7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a4f8 mov edi, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); edi = (u32)(M32(m_)); }
  /* 1010a4fb cmp edi, -1 */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a4fe jne 0x1010a508 */ if (!ZF_) goto L_1010a508;
L_1010a500:;
  /* 1010a500 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a502 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a503 jmp 0x1010a6e6 */ goto L_1010a6e6;
L_1010a508:;
  /* 1010a508 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010a50a mov dword ptr [ebp + 8], edx */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(edx); }
  /* 1010a50d mov eax, ebx */ { eax = (u32)(ebx); }
L_1010a50f:;
  /* 1010a50f mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 1010a511 cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a514 je 0x1010a51e */ if (ZF_) goto L_1010a51e;
  /* 1010a516 cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a518 jae 0x1010a663 */ if (!CF_) goto L_1010a663;
L_1010a51e:;
  /* 1010a51e cmp dword ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a522 je 0x1010a527 */ if (ZF_) goto L_1010a527;
  /* 1010a524 inc dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010a527:;
  /* 1010a527 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a528 add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a52b cmp edx, edi */ { u32 a_ = edx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a52d jbe 0x1010a50f */ if ((CF_|ZF_)) goto L_1010a50f;
  /* 1010a52f cmp dword ptr [ebp + 8], 0 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a533 je 0x1010a549 */ if (ZF_) goto L_1010a549;
  /* 1010a535 mov eax, dword ptr [esi - 8] */ { const u32 m_ = (u32)(esi + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1010a538 cmp eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a53b jb 0x1010a663 */ if (CF_) goto L_1010a663;
  /* 1010a541 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a543 jae 0x1010a663 */ if (!CF_) goto L_1010a663;
L_1010a549:;
  /* 1010a549 mov eax, dword ptr [0x10120fa8] */ { const u32 m_ = (u32)(0x10120fa8u); eax = (u32)(M32(m_)); }
  /* 1010a54e mov edi, ebx */ { edi = (u32)(ebx); }
  /* 1010a550 and edi, 0xfffff000 */ { u32 a_ = edi, b_ = 0xfffff000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010a556 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010a558 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a55a jle 0x1010a56e */ if ((ZF_|LT_)) goto L_1010a56e;
L_1010a55c:;
  /* 1010a55c cmp dword ptr [esi*4 + 0x10120fb0], edi */ { const u32 m_ = (u32)(esi * 4u + 0x10120fb0u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a563 je 0x1010a667 */ if (ZF_) goto L_1010a667;
  /* 1010a569 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a56a cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a56c jl 0x1010a55c */ if (LT_) goto L_1010a55c;
L_1010a56e:;
  /* 1010a56e push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1010a570 lea eax, [ebp - 0x20] */ eax = (u32)((u32)(ebp + 0xffffffe0u));
  /* 1010a573 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a574 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a575 call dword ptr [0x1010d0d8] */ { const u32 m_ = (u32)(0x1010d0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a57bu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a57bu, 0x1010a575u); LOADALL; }
  /* 1010a57b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a57d je 0x1010a6e3 */ if (ZF_) goto L_1010a6e3;
  /* 1010a583 cmp dword ptr [ebp - 8], 0x1000000 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0x1000000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a58a jne 0x1010a6e3 */ if (!ZF_) goto L_1010a6e3;
  /* 1010a590 test byte ptr [ebp - 0xc], 0xcc */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = M8(m_), b_ = 0xccu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a594 je 0x1010a5ec */ if (ZF_) goto L_1010a5ec;
  /* 1010a596 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1010a599 cmp word ptr [ecx], 0x5a4d */ { const u32 m_ = (u32)(ecx); u32 a_ = M16(m_), b_ = 0x5a4du; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 1010a59e jne 0x1010a6e3 */ if (!ZF_) goto L_1010a6e3;
  /* 1010a5a4 mov eax, dword ptr [ecx + 0x3c] */ { const u32 m_ = (u32)(ecx + 0x3cu); eax = (u32)(M32(m_)); }
  /* 1010a5a7 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a5a9 cmp dword ptr [eax], 0x4550 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x4550u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a5af jne 0x1010a6e3 */ if (!ZF_) goto L_1010a6e3;
  /* 1010a5b5 cmp word ptr [eax + 0x18], 0x10b */ { const u32 m_ = (u32)(eax + 0x18u); u32 a_ = M16(m_), b_ = 0x10bu; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 1010a5bb jne 0x1010a6e3 */ if (!ZF_) goto L_1010a6e3;
  /* 1010a5c1 sub ebx, ecx */ { u32 a_ = ebx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 1010a5c3 cmp word ptr [eax + 6], 0 */ { const u32 m_ = (u32)(eax + 0x6u); u32 a_ = M16(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 1010a5c8 movzx ecx, word ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); ecx = (u32)(M16(m_)); }
  /* 1010a5cc lea ecx, [ecx + eax + 0x18] */ ecx = (u32)((u32)(ecx + eax + 0x18u));
  /* 1010a5d0 jbe 0x1010a6e3 */ if ((CF_|ZF_)) goto L_1010a6e3;
  /* 1010a5d6 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010a5d9 cmp ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a5db jb 0x1010a5ec */ if (CF_) goto L_1010a5ec;
  /* 1010a5dd mov edx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); edx = (u32)(M32(m_)); }
  /* 1010a5e0 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010a5e2 cmp ebx, edx */ { u32 a_ = ebx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a5e4 jae 0x1010a5ec */ if (!CF_) goto L_1010a5ec;
  /* 1010a5e6 test byte ptr [ecx + 0x27], 0x80 */ { const u32 m_ = (u32)(ecx + 0x27u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a5ea jne 0x1010a663 */ if (!ZF_) goto L_1010a663;
L_1010a5ec:;
  /* 1010a5ec push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010a5ee push 0x10120ff0 */ { u32 v_ = 0x10120ff0u; esp -= 4; M32(esp) = v_; }
  /* 1010a5f3 call dword ptr [0x1010d0d4] */ { const u32 m_ = (u32)(0x1010d0d4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a5f9u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a5f9u, 0x1010a5f3u); LOADALL; }
  /* 1010a5f9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a5fb jne 0x1010a500 */ if (!ZF_) goto L_1010a500;
  /* 1010a601 mov ecx, dword ptr [0x10120fa8] */ { const u32 m_ = (u32)(0x10120fa8u); ecx = (u32)(M32(m_)); }
  /* 1010a607 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a609 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 1010a60b jle 0x1010a620 */ if ((ZF_|LT_)) goto L_1010a620;
  /* 1010a60d lea eax, [ecx*4 + 0x10120fac] */ eax = (u32)((u32)(ecx * 4u + 0x10120facu));
L_1010a614:;
  /* 1010a614 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a616 je 0x1010a620 */ if (ZF_) goto L_1010a620;
  /* 1010a618 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010a619 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a61c test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a61e jg 0x1010a614 */ if (!(ZF_|LT_)) goto L_1010a614;
L_1010a620:;
  /* 1010a620 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a622 jne 0x1010a651 */ if (!ZF_) goto L_1010a651;
  /* 1010a624 push 0xf */ { u32 v_ = 0xfu; esp -= 4; M32(esp) = v_; }
  /* 1010a626 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010a627 cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a629 jg 0x1010a62d */ if (!(ZF_|LT_)) goto L_1010a62d;
  /* 1010a62b mov ebx, ecx */ { ebx = (u32)(ecx); }
L_1010a62d:;
  /* 1010a62d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010a62f test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a631 jl 0x1010a645 */ if (LT_) goto L_1010a645;
L_1010a633:;
  /* 1010a633 lea eax, [edx*4 + 0x10120fb0] */ eax = (u32)((u32)(edx * 4u + 0x10120fb0u));
  /* 1010a63a mov esi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); esi = (u32)(M32(m_)); }
  /* 1010a63c inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a63d cmp edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a63f mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 1010a641 mov edi, esi */ { edi = (u32)(esi); }
  /* 1010a643 jle 0x1010a633 */ if ((ZF_|LT_)) goto L_1010a633;
L_1010a645:;
  /* 1010a645 cmp ecx, 0x10 */ { u32 a_ = ecx, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a648 jge 0x1010a651 */ if (!LT_) goto L_1010a651;
  /* 1010a64a inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a64b mov dword ptr [0x10120fa8], ecx */ { const u32 m_ = (u32)(0x10120fa8u); M32(m_) = (u32)(ecx); }
L_1010a651:;
  /* 1010a651 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010a653 push 0x10120ff0 */ { u32 v_ = 0x10120ff0u; esp -= 4; M32(esp) = v_; }
  /* 1010a658 call dword ptr [0x1010d0d4] */ { const u32 m_ = (u32)(0x1010d0d4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a65eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a65eu, 0x1010a658u); LOADALL; }
  /* 1010a65e jmp 0x1010a500 */ goto L_1010a500;
L_1010a663:;
  /* 1010a663 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a665 jmp 0x1010a6e6 */ goto L_1010a6e6;
L_1010a667:;
  /* 1010a667 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a669 jle 0x1010a500 */ if ((ZF_|LT_)) goto L_1010a500;
  /* 1010a66f mov ebx, dword ptr [0x1010d0d4] */ { const u32 m_ = (u32)(0x1010d0d4u); ebx = (u32)(M32(m_)); }
  /* 1010a675 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010a677 push 0x10120ff0 */ { u32 v_ = 0x10120ff0u; esp -= 4; M32(esp) = v_; }
  /* 1010a67c call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x1010a67eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a67eu, 0x1010a67cu); LOADALL; }
  /* 1010a67e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a680 jne 0x1010a500 */ if (!ZF_) goto L_1010a500;
  /* 1010a686 cmp dword ptr [esi*4 + 0x10120fb0], edi */ { const u32 m_ = (u32)(esi * 4u + 0x10120fb0u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a68d je 0x1010a6bd */ if (ZF_) goto L_1010a6bd;
  /* 1010a68f mov eax, dword ptr [0x10120fa8] */ { const u32 m_ = (u32)(0x10120fa8u); eax = (u32)(M32(m_)); }
  /* 1010a694 lea esi, [eax - 1] */ esi = (u32)((u32)(eax + 0xffffffffu));
  /* 1010a697 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a699 jl 0x1010a6ab */ if (LT_) goto L_1010a6ab;
L_1010a69b:;
  /* 1010a69b cmp dword ptr [esi*4 + 0x10120fb0], edi */ { const u32 m_ = (u32)(esi * 4u + 0x10120fb0u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a6a2 je 0x1010a6a7 */ if (ZF_) goto L_1010a6a7;
  /* 1010a6a4 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010a6a5 jns 0x1010a69b */ if (!SF_) goto L_1010a69b;
L_1010a6a7:;
  /* 1010a6a7 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a6a9 jge 0x1010a6bb */ if (!LT_) goto L_1010a6bb;
L_1010a6ab:;
  /* 1010a6ab cmp eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a6ae jge 0x1010a6b6 */ if (!LT_) goto L_1010a6b6;
  /* 1010a6b0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a6b1 mov dword ptr [0x10120fa8], eax */ { const u32 m_ = (u32)(0x10120fa8u); M32(m_) = (u32)(eax); }
L_1010a6b6:;
  /* 1010a6b6 lea esi, [eax - 1] */ esi = (u32)((u32)(eax + 0xffffffffu));
  /* 1010a6b9 jmp 0x1010a6bd */ goto L_1010a6bd;
L_1010a6bb:;
  /* 1010a6bb je 0x1010a6d5 */ if (ZF_) goto L_1010a6d5;
L_1010a6bd:;
  /* 1010a6bd xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010a6bf test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a6c1 jl 0x1010a6d5 */ if (LT_) goto L_1010a6d5;
L_1010a6c3:;
  /* 1010a6c3 lea eax, [ecx*4 + 0x10120fb0] */ eax = (u32)((u32)(ecx * 4u + 0x10120fb0u));
  /* 1010a6ca mov edx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edx = (u32)(M32(m_)); }
  /* 1010a6cc inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a6cd cmp ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a6cf mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
  /* 1010a6d1 mov edi, edx */ { edi = (u32)(edx); }
  /* 1010a6d3 jle 0x1010a6c3 */ if ((ZF_|LT_)) goto L_1010a6c3;
L_1010a6d5:;
  /* 1010a6d5 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010a6d7 push 0x10120ff0 */ { u32 v_ = 0x10120ff0u; esp -= 4; M32(esp) = v_; }
  /* 1010a6dc call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x1010a6deu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a6deu, 0x1010a6dcu); LOADALL; }
  /* 1010a6de jmp 0x1010a500 */ goto L_1010a500;
L_1010a6e3:;
  /* 1010a6e3 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a6e6:;
  /* 1010a6e6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_1010a6e7:;
  /* 1010a6e7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a6e8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010a6e9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010a6ea ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a6eb(CPU *c) {
  NATIVE_HOOK(0x1010a6ebu) REGS; LOADALL;
L_1010a6eb:;
  /* 1010a6eb push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a6ef call dword ptr [0x1010d0dc] */ { const u32 m_ = (u32)(0x1010d0dcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a6f5u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a6f5u, 0x1010a6efu); LOADALL; }
  /* 1010a6f5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a6f7 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a6f8 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_1010a6fb(CPU *c) {
  NATIVE_HOOK(0x1010a6fbu) REGS; LOADALL;
L_1010a6fb:;
  /* 1010a6fb push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 1010a6fd push 0x1010dd58 */ { u32 v_ = 0x1010dd58u; esp -= 4; M32(esp) = v_; }
  /* 1010a702 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010a707u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010a702u); RETCHK(0x1010a707u, 0x1010a702u); LOADALL;
  /* 1010a707 mov eax, dword ptr [0x10120ff4] */ { const u32 m_ = (u32)(0x10120ff4u); eax = (u32)(M32(m_)); }
  /* 1010a70c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a70e jne 0x1010a747 */ if (!ZF_) goto L_1010a747;
  /* 1010a710 cmp dword ptr [0x10120e2c], 1 */ { const u32 m_ = (u32)(0x10120e2cu); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a717 je 0x1010a73d */ if (ZF_) goto L_1010a73d;
  /* 1010a719 push 0x1010d424 */ { u32 v_ = 0x1010d424u; esp -= 4; M32(esp) = v_; }
  /* 1010a71e call dword ptr [0x1010d044] */ { const u32 m_ = (u32)(0x1010d044u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a724u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a724u, 0x1010a71eu); LOADALL; }
  /* 1010a724 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a726 je 0x1010a73d */ if (ZF_) goto L_1010a73d;
  /* 1010a728 push 0x1010dd2c */ { u32 v_ = 0x1010dd2cu; esp -= 4; M32(esp) = v_; }
  /* 1010a72d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a72e call dword ptr [0x1010d040] */ { const u32 m_ = (u32)(0x1010d040u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a734u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a734u, 0x1010a72eu); LOADALL; }
  /* 1010a734 mov dword ptr [0x10120ff4], eax */ { const u32 m_ = (u32)(0x10120ff4u); M32(m_) = (u32)(eax); }
  /* 1010a739 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a73b jne 0x1010a747 */ if (!ZF_) goto L_1010a747;
L_1010a73d:;
  /* 1010a73d mov eax, 0x1010a6eb */ { eax = (u32)(0x1010a6ebu); }
  /* 1010a742 mov dword ptr [0x10120ff4], eax */ { const u32 m_ = (u32)(0x10120ff4u); M32(m_) = (u32)(eax); }
L_1010a747:;
  /* 1010a747 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a74b push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a74e push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a751 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1010a753u; SAVEALL; call_ind(c, t_); RETCHK(0x1010a753u, 0x1010a751u); LOADALL; }
  /* 1010a753 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010a756 jmp 0x1010a77c */ goto L_1010a77c;
L_1010a77c:;
  /* 1010a77c or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a780 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010a785u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010a780u); RETCHK(0x1010a785u, 0x1010a780u); LOADALL;
  /* 1010a785 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a758(CPU *c) {
  NATIVE_HOOK(0x1010a758u) REGS; LOADALL;
L_1010a758:;
  /* 1010a758 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 1010a75b mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1010a75d mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1010a75f mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010a762 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a764 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a765 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a766(CPU *c) {
  NATIVE_HOOK(0x1010a766u) REGS; LOADALL;
L_1010a766:;
  /* 1010a766 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010a769 cmp dword ptr [ebp - 0x1c], 0xc0000017 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xc0000017u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a770 jne 0x1010a77a */ if (!ZF_) goto L_1010a77a;
  /* 1010a772 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1010a774 call dword ptr [0x1010d02c] */ { const u32 m_ = (u32)(0x1010d02cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a77au; SAVEALL; call_ind(c, t_); RETCHK(0x1010a77au, 0x1010a774u); LOADALL; }
L_1010a77a:;
  /* 1010a77a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a77c or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a780 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010a785u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010a780u); RETCHK(0x1010a785u, 0x1010a780u); LOADALL;
  /* 1010a785 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a786(CPU *c) {
  NATIVE_HOOK(0x1010a786u) REGS; LOADALL;
L_1010a786:;
  /* 1010a786 call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a78bu; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a786u); RETCHK(0x1010a78bu, 0x1010a786u); LOADALL;
  /* 1010a78b add eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a78e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a78f(CPU *c) {
  NATIVE_HOOK(0x1010a78fu) REGS; LOADALL;
L_1010a78f:;
  /* 1010a78f call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a794u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a78fu); RETCHK(0x1010a794u, 0x1010a78fu); LOADALL;
  /* 1010a794 add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a797 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a798(CPU *c) {
  NATIVE_HOOK(0x1010a798u) REGS; LOADALL;
L_1010a798:;
  /* 1010a798 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a799 call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a79eu; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a799u); RETCHK(0x1010a79eu, 0x1010a799u); LOADALL;
  /* 1010a79e mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1010a7a2 mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 1010a7a5 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_1010a7a7:;
  /* 1010a7a7 cmp ecx, dword ptr [esi*8 + 0x10110630] */ { const u32 m_ = (u32)(esi * 8u + 0x10110630u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7ae je 0x1010a7ce */ if (ZF_) goto L_1010a7ce;
  /* 1010a7b0 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a7b1 cmp esi, 0x2d */ { u32 a_ = esi, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7b4 jb 0x1010a7a7 */ if (CF_) goto L_1010a7a7;
  /* 1010a7b6 cmp ecx, 0x13 */ { u32 a_ = ecx, b_ = 0x13u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7b9 jb 0x1010a7df */ if (CF_) goto L_1010a7df;
  /* 1010a7bb cmp ecx, 0x24 */ { u32 a_ = ecx, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7be ja 0x1010a7df */ if (!(CF_|ZF_)) goto L_1010a7df;
  /* 1010a7c0 call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a7c5u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a7c0u); RETCHK(0x1010a7c5u, 0x1010a7c0u); LOADALL;
  /* 1010a7c5 mov dword ptr [eax + 8], 0xd */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(0xdu); }
  /* 1010a7cc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a7cd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010a7ce:;
  /* 1010a7ce call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a7d3u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a7ceu); RETCHK(0x1010a7d3u, 0x1010a7ceu); LOADALL;
  /* 1010a7d3 mov ecx, dword ptr [esi*8 + 0x10110634] */ { const u32 m_ = (u32)(esi * 8u + 0x10110634u); ecx = (u32)(M32(m_)); }
  /* 1010a7da mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 1010a7dd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a7de ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010a7df:;
  /* 1010a7df cmp ecx, 0xbc */ { u32 a_ = ecx, b_ = 0xbcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7e5 jb 0x1010a7fd */ if (CF_) goto L_1010a7fd;
  /* 1010a7e7 cmp ecx, 0xca */ { u32 a_ = ecx, b_ = 0xcau; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a7ed ja 0x1010a7fd */ if (!(CF_|ZF_)) goto L_1010a7fd;
  /* 1010a7ef call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a7f4u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a7efu); RETCHK(0x1010a7f4u, 0x1010a7efu); LOADALL;
  /* 1010a7f4 mov dword ptr [eax + 8], 8 */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(0x8u); }
  /* 1010a7fb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a7fc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010a7fd:;
  /* 1010a7fd call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010a802u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010a7fdu); RETCHK(0x1010a802u, 0x1010a7fdu); LOADALL;
  /* 1010a802 mov dword ptr [eax + 8], 0x16 */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(0x16u); }
  /* 1010a809 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a80a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a80b(CPU *c) {
  NATIVE_HOOK(0x1010a80bu) REGS; LOADALL;
L_1010a80b:;
  /* 1010a80b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a80c mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010a810 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a811 call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010a816u; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010a811u); RETCHK(0x1010a816u, 0x1010a811u); LOADALL;
  /* 1010a816 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a819 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a81a jne 0x1010a82c */ if (!ZF_) goto L_1010a82c;
  /* 1010a81c call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010a821u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010a81cu); RETCHK(0x1010a821u, 0x1010a81cu); LOADALL;
  /* 1010a821 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010a827 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a82a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a82b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010a82c:;
  /* 1010a82c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a82d push dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a831 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010a833 push dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a837 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a838 call dword ptr [0x1010d0e0] */ { const u32 m_ = (u32)(0x1010d0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a83eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a83eu, 0x1010a838u); LOADALL; }
  /* 1010a83e mov edi, eax */ { edi = (u32)(eax); }
  /* 1010a840 cmp edi, -1 */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a843 jne 0x1010a84d */ if (!ZF_) goto L_1010a84d;
  /* 1010a845 call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010a84bu; SAVEALL; call_ind(c, t_); RETCHK(0x1010a84bu, 0x1010a845u); LOADALL; }
  /* 1010a84b jmp 0x1010a84f */ goto L_1010a84f;
L_1010a84d:;
  /* 1010a84d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a84f:;
  /* 1010a84f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010a851 je 0x1010a85f */ if (ZF_) goto L_1010a85f;
  /* 1010a853 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010a854 call 0x1010a798 */ esp -= 4; M32(esp) = 0x1010a859u; SAVEALL; F_1010a798(c); ABI_CHECK(0x1010a798u, 0x1010a854u); RETCHK(0x1010a859u, 0x1010a854u); LOADALL;
  /* 1010a859 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a85a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a85d jmp 0x1010a87c */ goto L_1010a87c;
L_1010a85f:;
  /* 1010a85f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1010a861 and esi, 0x1f */ { u32 a_ = esi, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010a864 sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010a867 mov ecx, dword ptr [ecx*4 + 0x10122400] */ { const u32 m_ = (u32)(ecx * 4u + 0x10122400u); ecx = (u32)(M32(m_)); }
  /* 1010a86e mov eax, esi */ { eax = (u32)(esi); }
  /* 1010a870 lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010a873 lea eax, [ecx + eax*4 + 4] */ eax = (u32)((u32)(ecx + eax * 4u + 0x4u));
  /* 1010a877 and byte ptr [eax], 0xfd */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0xfdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010a87a mov eax, edi */ { eax = (u32)(edi); }
L_1010a87c:;
  /* 1010a87c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010a87d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010a87e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a87f(CPU *c) {
  NATIVE_HOOK(0x1010a87fu) REGS; LOADALL;
L_1010a87f:;
  /* 1010a87f push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010a881 push 0x1010dd68 */ { u32 v_ = 0x1010dd68u; esp -= 4; M32(esp) = v_; }
  /* 1010a886 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010a88bu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010a886u); RETCHK(0x1010a88bu, 0x1010a886u); LOADALL;
  /* 1010a88b mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010a88e cmp ebx, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a894 jae 0x1010a90e */ if (!CF_) goto L_1010a90e;
  /* 1010a896 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010a898 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010a89b lea edi, [eax*4 + 0x10122400] */ edi = (u32)((u32)(eax * 4u + 0x10122400u));
  /* 1010a8a2 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010a8a4 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a8a7 lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010a8aa shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010a8ad mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010a8af test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a8b4 je 0x1010a90e */ if (ZF_) goto L_1010a90e;
  /* 1010a8b6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a8b7 call 0x1010bb43 */ esp -= 4; M32(esp) = 0x1010a8bcu; SAVEALL; F_1010bb43(c); ABI_CHECK(0x1010bb43u, 0x1010a8b7u); RETCHK(0x1010a8bcu, 0x1010a8b7u); LOADALL;
  /* 1010a8bc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a8bd and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a8c1 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010a8c3 test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a8c8 je 0x1010a8de */ if (ZF_) goto L_1010a8de;
  /* 1010a8ca push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a8cd push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a8d0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a8d1 call 0x1010a80b */ esp -= 4; M32(esp) = 0x1010a8d6u; SAVEALL; F_1010a80b(c); ABI_CHECK(0x1010a80bu, 0x1010a8d1u); RETCHK(0x1010a8d6u, 0x1010a8d1u); LOADALL;
  /* 1010a8d6 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010a8d9 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010a8dc jmp 0x1010a8f5 */ goto L_1010a8f5;
L_1010a8de:;
  /* 1010a8de call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010a8e3u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010a8deu); RETCHK(0x1010a8e3u, 0x1010a8deu); LOADALL;
  /* 1010a8e3 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010a8e9 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010a8eeu; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010a8e9u); RETCHK(0x1010a8eeu, 0x1010a8e9u); LOADALL;
  /* 1010a8ee and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a8f1 or dword ptr [ebp - 0x1c], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010a8f5:;
  /* 1010a8f5 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a8f9 call 0x1010a906 */ esp -= 4; M32(esp) = 0x1010a8feu; SAVEALL; F_1010a906(c); ABI_CHECK(0x1010a906u, 0x1010a8f9u); RETCHK(0x1010a8feu, 0x1010a8f9u); LOADALL;
  /* 1010a8fe mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010a901 jmp 0x1010a924 */ goto L_1010a924;
L_1010a90e:;
  /* 1010a90e call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010a913u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010a90eu); RETCHK(0x1010a913u, 0x1010a90eu); LOADALL;
  /* 1010a913 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010a919 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010a91eu; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010a919u); RETCHK(0x1010a91eu, 0x1010a919u); LOADALL;
  /* 1010a91e and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010a921 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010a924:;
  /* 1010a924 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010a929u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010a924u); RETCHK(0x1010a929u, 0x1010a924u); LOADALL;
  /* 1010a929 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a903(CPU *c) {
  NATIVE_HOOK(0x1010a903u) REGS; LOADALL;
L_1010a903:;
  /* 1010a903 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010a906 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a907 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010a90cu; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010a907u); RETCHK(0x1010a90cu, 0x1010a907u); LOADALL;
  /* 1010a90c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a90d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a906(CPU *c) {
  NATIVE_HOOK(0x1010a906u) REGS; LOADALL;
L_1010a906:;
  /* 1010a906 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a907 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010a90cu; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010a907u); RETCHK(0x1010a90cu, 0x1010a907u); LOADALL;
  /* 1010a90c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010a90d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010a92a(CPU *c) {
  NATIVE_HOOK(0x1010a92au) REGS; LOADALL;
L_1010a92a:;
  /* 1010a92a push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010a92b lea ebp, [esp - 0x3a0] */ ebp = (u32)((u32)(esp + 0xfffffc60u));
  /* 1010a932 sub esp, 0x420 */ { u32 a_ = esp, b_ = 0x420u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010a938 mov eax, dword ptr [0x101100f0] */ { const u32 m_ = (u32)(0x101100f0u); eax = (u32)(M32(m_)); }
  /* 1010a93d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a93e xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010a940 cmp dword ptr [ebp + 0x3b0], edi */ { const u32 m_ = (u32)(ebp + 0x3b0u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a946 mov dword ptr [ebp + 0x39c], eax */ { const u32 m_ = (u32)(ebp + 0x39cu); M32(m_) = (u32)(eax); }
  /* 1010a94c mov dword ptr [ebp - 0x78], edi */ { const u32 m_ = (u32)(ebp + 0xffffff88u); M32(m_) = (u32)(edi); }
  /* 1010a94f mov dword ptr [ebp - 0x7c], edi */ { const u32 m_ = (u32)(ebp + 0xffffff84u); M32(m_) = (u32)(edi); }
  /* 1010a952 jne 0x1010a95b */ if (!ZF_) goto L_1010a95b;
  /* 1010a954 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a956 jmp 0x1010aae4 */ goto L_1010aae4;
L_1010a95b:;
  /* 1010a95b mov eax, dword ptr [ebp + 0x3a8] */ { const u32 m_ = (u32)(ebp + 0x3a8u); eax = (u32)(M32(m_)); }
  /* 1010a961 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010a962 mov ebx, dword ptr [ebp + 0x3a8] */ { const u32 m_ = (u32)(ebp + 0x3a8u); ebx = (u32)(M32(m_)); }
  /* 1010a968 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010a96b sar ebx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ebx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ebx = (u32)(r_); } }
  /* 1010a96e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010a96f lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010a972 lea ebx, [ebx*4 + 0x10122400] */ ebx = (u32)((u32)(ebx * 4u + 0x10122400u));
  /* 1010a979 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 1010a97b shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010a97e test byte ptr [eax + esi + 4], 0x20 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x20u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a983 je 0x1010a997 */ if (ZF_) goto L_1010a997;
  /* 1010a985 push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010a987 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a988 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010a989 push dword ptr [ebp + 0x3a8] */ { const u32 m_ = (u32)(ebp + 0x3a8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010a98f call 0x1010bc05 */ esp -= 4; M32(esp) = 0x1010a994u; SAVEALL; F_1010bc05(c); ABI_CHECK(0x1010bc05u, 0x1010a98fu); RETCHK(0x1010a994u, 0x1010a98fu); LOADALL;
  /* 1010a994 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1010a997:;
  /* 1010a997 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 1010a999 add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010a99b test byte ptr [eax + 4], 0x80 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010a99f je 0x1010aa72 */ if (ZF_) goto L_1010aa72;
  /* 1010a9a5 cmp dword ptr [ebp + 0x3b0], edi */ { const u32 m_ = (u32)(ebp + 0x3b0u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a9ab mov eax, dword ptr [ebp + 0x3ac] */ { const u32 m_ = (u32)(ebp + 0x3acu); eax = (u32)(M32(m_)); }
  /* 1010a9b1 mov dword ptr [ebp - 0x74], eax */ { const u32 m_ = (u32)(ebp + 0xffffff8cu); M32(m_) = (u32)(eax); }
  /* 1010a9b4 mov dword ptr [ebp - 0x6c], edi */ { const u32 m_ = (u32)(ebp + 0xffffff94u); M32(m_) = (u32)(edi); }
  /* 1010a9b7 jbe 0x1010aab0 */ if ((CF_|ZF_)) goto L_1010aab0;
L_1010a9bd:;
  /* 1010a9bd mov ecx, dword ptr [ebp - 0x74] */ { const u32 m_ = (u32)(ebp + 0xffffff8cu); ecx = (u32)(M32(m_)); }
  /* 1010a9c0 sub ecx, dword ptr [ebp + 0x3ac] */ { const u32 m_ = (u32)(ebp + 0x3acu); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010a9c6 lea eax, [ebp - 0x68] */ eax = (u32)((u32)(ebp + 0xffffff98u));
  /* 1010a9c9 mov dword ptr [ebp - 0x70], edi */ { const u32 m_ = (u32)(ebp + 0xffffff90u); M32(m_) = (u32)(edi); }
L_1010a9cc:;
  /* 1010a9cc cmp ecx, dword ptr [ebp + 0x3b0] */ { const u32 m_ = (u32)(ebp + 0x3b0u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a9d2 jae 0x1010a9fb */ if (!CF_) goto L_1010a9fb;
  /* 1010a9d4 mov edx, dword ptr [ebp - 0x74] */ { const u32 m_ = (u32)(ebp + 0xffffff8cu); edx = (u32)(M32(m_)); }
  /* 1010a9d7 inc dword ptr [ebp - 0x74] */ { const u32 m_ = (u32)(ebp + 0xffffff8cu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9da mov dl, byte ptr [edx] */ { const u32 m_ = (u32)(edx); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010a9dc inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9dd cmp dl, 0xa */ { u32 a_ = (edx & 0xffu), b_ = 0xau; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010a9e0 jne 0x1010a9ec */ if (!ZF_) goto L_1010a9ec;
  /* 1010a9e2 inc dword ptr [ebp - 0x7c] */ { const u32 m_ = (u32)(ebp + 0xffffff84u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9e5 mov byte ptr [eax], 0xd */ { const u32 m_ = (u32)(eax); M8(m_) = (u8)(0xdu); }
  /* 1010a9e8 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9e9 inc dword ptr [ebp - 0x70] */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010a9ec:;
  /* 1010a9ec mov byte ptr [eax], dl */ { const u32 m_ = (u32)(eax); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1010a9ee inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9ef inc dword ptr [ebp - 0x70] */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010a9f2 cmp dword ptr [ebp - 0x70], 0x400 */ { const u32 m_ = (u32)(ebp + 0xffffff90u); u32 a_ = M32(m_), b_ = 0x400u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010a9f9 jl 0x1010a9cc */ if (LT_) goto L_1010a9cc;
L_1010a9fb:;
  /* 1010a9fb mov edi, eax */ { edi = (u32)(eax); }
  /* 1010a9fd lea eax, [ebp - 0x68] */ eax = (u32)((u32)(ebp + 0xffffff98u));
  /* 1010aa00 sub edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1010aa02 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010aa04 lea eax, [ebp - 0x80] */ eax = (u32)((u32)(ebp + 0xffffff80u));
  /* 1010aa07 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010aa08 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010aa09 lea eax, [ebp - 0x68] */ eax = (u32)((u32)(ebp + 0xffffff98u));
  /* 1010aa0c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010aa0d mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 1010aa0f push dword ptr [eax + esi] */ { const u32 m_ = (u32)(eax + esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aa12 call dword ptr [0x1010d0b0] */ { const u32 m_ = (u32)(0x1010d0b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010aa18u; SAVEALL; call_ind(c, t_); RETCHK(0x1010aa18u, 0x1010aa12u); LOADALL; }
  /* 1010aa18 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010aa1a je 0x1010aa3b */ if (ZF_) goto L_1010aa3b;
  /* 1010aa1c mov eax, dword ptr [ebp - 0x80] */ { const u32 m_ = (u32)(ebp + 0xffffff80u); eax = (u32)(M32(m_)); }
  /* 1010aa1f add dword ptr [ebp - 0x78], eax */ { const u32 m_ = (u32)(ebp + 0xffffff88u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010aa22 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aa24 jl 0x1010aa44 */ if (LT_) goto L_1010aa44;
  /* 1010aa26 mov eax, dword ptr [ebp - 0x74] */ { const u32 m_ = (u32)(ebp + 0xffffff8cu); eax = (u32)(M32(m_)); }
  /* 1010aa29 sub eax, dword ptr [ebp + 0x3ac] */ { const u32 m_ = (u32)(ebp + 0x3acu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010aa2f xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010aa31 cmp eax, dword ptr [ebp + 0x3b0] */ { const u32 m_ = (u32)(ebp + 0x3b0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aa37 jb 0x1010a9bd */ if (CF_) goto L_1010a9bd;
  /* 1010aa39 jmp 0x1010aa46 */ goto L_1010aa46;
L_1010aa3b:;
  /* 1010aa3b call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010aa41u; SAVEALL; call_ind(c, t_); RETCHK(0x1010aa41u, 0x1010aa3bu); LOADALL; }
  /* 1010aa41 mov dword ptr [ebp - 0x6c], eax */ { const u32 m_ = (u32)(ebp + 0xffffff94u); M32(m_) = (u32)(eax); }
L_1010aa44:;
  /* 1010aa44 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
L_1010aa46:;
  /* 1010aa46 mov eax, dword ptr [ebp - 0x78] */ { const u32 m_ = (u32)(ebp + 0xffffff88u); eax = (u32)(M32(m_)); }
  /* 1010aa49 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aa4b jne 0x1010aadf */ if (!ZF_) goto L_1010aadf;
  /* 1010aa51 cmp dword ptr [ebp - 0x6c], edi */ { const u32 m_ = (u32)(ebp + 0xffffff94u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aa54 je 0x1010aab0 */ if (ZF_) goto L_1010aab0;
  /* 1010aa56 push 5 */ { u32 v_ = 0x5u; esp -= 4; M32(esp) = v_; }
  /* 1010aa58 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010aa59 cmp dword ptr [ebp - 0x6c], esi */ { const u32 m_ = (u32)(ebp + 0xffffff94u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aa5c jne 0x1010aaa5 */ if (!ZF_) goto L_1010aaa5;
  /* 1010aa5e call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010aa63u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010aa5eu); RETCHK(0x1010aa63u, 0x1010aa5eu); LOADALL;
  /* 1010aa63 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010aa69 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010aa6eu; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010aa69u); RETCHK(0x1010aa6eu, 0x1010aa69u); LOADALL;
  /* 1010aa6e mov dword ptr [eax], esi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(esi); }
  /* 1010aa70 jmp 0x1010aada */ goto L_1010aada;
L_1010aa72:;
  /* 1010aa72 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010aa73 lea ecx, [ebp - 0x80] */ ecx = (u32)((u32)(ebp + 0xffffff80u));
  /* 1010aa76 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010aa77 push dword ptr [ebp + 0x3b0] */ { const u32 m_ = (u32)(ebp + 0x3b0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aa7d push dword ptr [ebp + 0x3ac] */ { const u32 m_ = (u32)(ebp + 0x3acu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aa83 push dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aa85 call dword ptr [0x1010d0b0] */ { const u32 m_ = (u32)(0x1010d0b0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010aa8bu; SAVEALL; call_ind(c, t_); RETCHK(0x1010aa8bu, 0x1010aa85u); LOADALL; }
  /* 1010aa8b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010aa8d je 0x1010aa9a */ if (ZF_) goto L_1010aa9a;
  /* 1010aa8f mov eax, dword ptr [ebp - 0x80] */ { const u32 m_ = (u32)(ebp + 0xffffff80u); eax = (u32)(M32(m_)); }
  /* 1010aa92 mov dword ptr [ebp - 0x6c], edi */ { const u32 m_ = (u32)(ebp + 0xffffff94u); M32(m_) = (u32)(edi); }
  /* 1010aa95 mov dword ptr [ebp - 0x78], eax */ { const u32 m_ = (u32)(ebp + 0xffffff88u); M32(m_) = (u32)(eax); }
  /* 1010aa98 jmp 0x1010aa46 */ goto L_1010aa46;
L_1010aa9a:;
  /* 1010aa9a call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010aaa0u; SAVEALL; call_ind(c, t_); RETCHK(0x1010aaa0u, 0x1010aa9au); LOADALL; }
  /* 1010aaa0 mov dword ptr [ebp - 0x6c], eax */ { const u32 m_ = (u32)(ebp + 0xffffff94u); M32(m_) = (u32)(eax); }
  /* 1010aaa3 jmp 0x1010aa46 */ goto L_1010aa46;
L_1010aaa5:;
  /* 1010aaa5 push dword ptr [ebp - 0x6c] */ { const u32 m_ = (u32)(ebp + 0xffffff94u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aaa8 call 0x1010a798 */ esp -= 4; M32(esp) = 0x1010aaadu; SAVEALL; F_1010a798(c); ABI_CHECK(0x1010a798u, 0x1010aaa8u); RETCHK(0x1010aaadu, 0x1010aaa8u); LOADALL;
  /* 1010aaad pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010aaae jmp 0x1010aada */ goto L_1010aada;
L_1010aab0:;
  /* 1010aab0 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 1010aab2 test byte ptr [eax + esi + 4], 0x40 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010aab7 je 0x1010aac8 */ if (ZF_) goto L_1010aac8;
  /* 1010aab9 mov eax, dword ptr [ebp + 0x3ac] */ { const u32 m_ = (u32)(ebp + 0x3acu); eax = (u32)(M32(m_)); }
  /* 1010aabf cmp byte ptr [eax], 0x1a */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x1au; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010aac2 jne 0x1010aac8 */ if (!ZF_) goto L_1010aac8;
  /* 1010aac4 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010aac6 jmp 0x1010aae2 */ goto L_1010aae2;
L_1010aac8:;
  /* 1010aac8 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010aacdu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010aac8u); RETCHK(0x1010aacdu, 0x1010aac8u); LOADALL;
  /* 1010aacd mov dword ptr [eax], 0x1c */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x1cu); }
  /* 1010aad3 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010aad8u; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010aad3u); RETCHK(0x1010aad8u, 0x1010aad3u); LOADALL;
  /* 1010aad8 mov dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(edi); }
L_1010aada:;
  /* 1010aada or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010aadd jmp 0x1010aae2 */ goto L_1010aae2;
L_1010aadf:;
  /* 1010aadf sub eax, dword ptr [ebp - 0x7c] */ { const u32 m_ = (u32)(ebp + 0xffffff84u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
L_1010aae2:;
  /* 1010aae2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010aae3 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_1010aae4:;
  /* 1010aae4 mov ecx, dword ptr [ebp + 0x39c] */ { const u32 m_ = (u32)(ebp + 0x39cu); ecx = (u32)(M32(m_)); }
  /* 1010aaea pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010aaeb call 0x1010570f */ esp -= 4; M32(esp) = 0x1010aaf0u; SAVEALL; F_1010570f(c); ABI_CHECK(0x1010570fu, 0x1010aaebu); RETCHK(0x1010aaf0u, 0x1010aaebu); LOADALL;
  /* 1010aaf0 add ebp, 0x3a0 */ { u32 a_ = ebp, b_ = 0x3a0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebp = (u32)(r_); }
  /* 1010aaf6 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010aaf7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010aaf8(CPU *c) {
  NATIVE_HOOK(0x1010aaf8u) REGS; LOADALL;
L_1010aaf8:;
  /* 1010aaf8 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010aafa push 0x1010dd78 */ { u32 v_ = 0x1010dd78u; esp -= 4; M32(esp) = v_; }
  /* 1010aaff call 0x1010734c */ esp -= 4; M32(esp) = 0x1010ab04u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010aaffu); RETCHK(0x1010ab04u, 0x1010aaffu); LOADALL;
  /* 1010ab04 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010ab07 cmp ebx, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ab0d jae 0x1010ab87 */ if (!CF_) goto L_1010ab87;
  /* 1010ab0f mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010ab11 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010ab14 lea edi, [eax*4 + 0x10122400] */ edi = (u32)((u32)(eax * 4u + 0x10122400u));
  /* 1010ab1b mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010ab1d and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ab20 lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010ab23 shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010ab26 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010ab28 test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010ab2d je 0x1010ab87 */ if (ZF_) goto L_1010ab87;
  /* 1010ab2f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010ab30 call 0x1010bb43 */ esp -= 4; M32(esp) = 0x1010ab35u; SAVEALL; F_1010bb43(c); ABI_CHECK(0x1010bb43u, 0x1010ab30u); RETCHK(0x1010ab35u, 0x1010ab30u); LOADALL;
  /* 1010ab35 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ab36 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010ab3a mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010ab3c test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010ab41 je 0x1010ab57 */ if (ZF_) goto L_1010ab57;
  /* 1010ab43 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010ab46 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010ab49 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010ab4a call 0x1010a92a */ esp -= 4; M32(esp) = 0x1010ab4fu; SAVEALL; F_1010a92a(c); ABI_CHECK(0x1010a92au, 0x1010ab4au); RETCHK(0x1010ab4fu, 0x1010ab4au); LOADALL;
  /* 1010ab4f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010ab52 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010ab55 jmp 0x1010ab6e */ goto L_1010ab6e;
L_1010ab57:;
  /* 1010ab57 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010ab5cu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010ab57u); RETCHK(0x1010ab5cu, 0x1010ab57u); LOADALL;
  /* 1010ab5c mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010ab62 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010ab67u; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010ab62u); RETCHK(0x1010ab67u, 0x1010ab62u); LOADALL;
  /* 1010ab67 and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010ab6a or dword ptr [ebp - 0x1c], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010ab6e:;
  /* 1010ab6e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010ab72 call 0x1010ab7f */ esp -= 4; M32(esp) = 0x1010ab77u; SAVEALL; F_1010ab7f(c); ABI_CHECK(0x1010ab7fu, 0x1010ab72u); RETCHK(0x1010ab77u, 0x1010ab72u); LOADALL;
  /* 1010ab77 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010ab7a jmp 0x1010ab9d */ goto L_1010ab9d;
L_1010ab87:;
  /* 1010ab87 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010ab8cu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010ab87u); RETCHK(0x1010ab8cu, 0x1010ab87u); LOADALL;
  /* 1010ab8c mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010ab92 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010ab97u; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010ab92u); RETCHK(0x1010ab97u, 0x1010ab92u); LOADALL;
  /* 1010ab97 and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010ab9a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010ab9d:;
  /* 1010ab9d call 0x10107387 */ esp -= 4; M32(esp) = 0x1010aba2u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010ab9du); RETCHK(0x1010aba2u, 0x1010ab9du); LOADALL;
  /* 1010aba2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ab7c(CPU *c) {
  NATIVE_HOOK(0x1010ab7cu) REGS; LOADALL;
L_1010ab7c:;
  /* 1010ab7c mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010ab7f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010ab80 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010ab85u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010ab80u); RETCHK(0x1010ab85u, 0x1010ab80u); LOADALL;
  /* 1010ab85 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ab86 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ab7f(CPU *c) {
  NATIVE_HOOK(0x1010ab7fu) REGS; LOADALL;
L_1010ab7f:;
  /* 1010ab7f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010ab80 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010ab85u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010ab80u); RETCHK(0x1010ab85u, 0x1010ab80u); LOADALL;
  /* 1010ab85 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ab86 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010aba3(CPU *c) {
  NATIVE_HOOK(0x1010aba3u) REGS; LOADALL;
L_1010aba3:;
  /* 1010aba3 inc dword ptr [0x10120ff8] */ { const u32 m_ = (u32)(0x10120ff8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010aba9 push 0x1000 */ { u32 v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
  /* 1010abae call 0x10106108 */ esp -= 4; M32(esp) = 0x1010abb3u; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010abaeu); RETCHK(0x1010abb3u, 0x1010abaeu); LOADALL;
  /* 1010abb3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010abb5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010abb6 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1010abba mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010abbd je 0x1010abcc */ if (ZF_) goto L_1010abcc;
  /* 1010abbf or dword ptr [ecx + 0xc], 8 */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010abc3 mov dword ptr [ecx + 0x18], 0x1000 */ { const u32 m_ = (u32)(ecx + 0x18u); M32(m_) = (u32)(0x1000u); }
  /* 1010abca jmp 0x1010abdd */ goto L_1010abdd;
L_1010abcc:;
  /* 1010abcc or dword ptr [ecx + 0xc], 4 */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010abd0 lea eax, [ecx + 0x14] */ eax = (u32)((u32)(ecx + 0x14u));
  /* 1010abd3 mov dword ptr [ecx + 8], eax */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010abd6 mov dword ptr [ecx + 0x18], 2 */ { const u32 m_ = (u32)(ecx + 0x18u); M32(m_) = (u32)(0x2u); }
L_1010abdd:;
  /* 1010abdd mov eax, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010abe0 and dword ptr [ecx + 4], 0 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010abe4 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1010abe6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010abe7(CPU *c) {
  NATIVE_HOOK(0x1010abe7u) REGS; LOADALL;
L_1010abe7:;
  /* 1010abe7 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010abeb cmp eax, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010abf1 jb 0x1010abf6 */ if (CF_) goto L_1010abf6;
  /* 1010abf3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010abf5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010abf6:;
  /* 1010abf6 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010abf8 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010abfb sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010abfe mov ecx, dword ptr [ecx*4 + 0x10122400] */ { const u32 m_ = (u32)(ecx * 4u + 0x10122400u); ecx = (u32)(M32(m_)); }
  /* 1010ac05 lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010ac08 movsx eax, byte ptr [ecx + eax*4 + 4] */ { const u32 m_ = (u32)(ecx + eax * 4u + 0x4u); eax = (u32)((u32)sxt(M8(m_), 1) & 0xffffffffu); }
  /* 1010ac0d and eax, 0x40 */ { u32 a_ = eax, b_ = 0x40u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ac10 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ac11(CPU *c) {
  NATIVE_HOOK(0x1010ac11u) REGS; LOADALL;
L_1010ac11:;
  /* 1010ac11 mov eax, dword ptr [0x10122180] */ { const u32 m_ = (u32)(0x10122180u); eax = (u32)(M32(m_)); }
  /* 1010ac16 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010ac18 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ac19 push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 1010ac1b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010ac1c jne 0x1010ac25 */ if (!ZF_) goto L_1010ac25;
  /* 1010ac1e mov eax, 0x200 */ { eax = (u32)(0x200u); }
  /* 1010ac23 jmp 0x1010ac2b */ goto L_1010ac2b;
L_1010ac25:;
  /* 1010ac25 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ac27 jge 0x1010ac30 */ if (!LT_) goto L_1010ac30;
  /* 1010ac29 mov eax, esi */ { eax = (u32)(esi); }
L_1010ac2b:;
  /* 1010ac2b mov dword ptr [0x10122180], eax */ { const u32 m_ = (u32)(0x10122180u); M32(m_) = (u32)(eax); }
L_1010ac30:;
  /* 1010ac30 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1010ac32 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ac33 call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010ac38u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010ac33u); RETCHK(0x1010ac38u, 0x1010ac33u); LOADALL;
  /* 1010ac38 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010ac3a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ac3b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ac3c mov dword ptr [0x10121168], eax */ { const u32 m_ = (u32)(0x10121168u); M32(m_) = (u32)(eax); }
  /* 1010ac41 jne 0x1010ac61 */ if (!ZF_) goto L_1010ac61;
  /* 1010ac43 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1010ac45 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ac46 mov dword ptr [0x10122180], esi */ { const u32 m_ = (u32)(0x10122180u); M32(m_) = (u32)(esi); }
  /* 1010ac4c call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010ac51u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010ac4cu); RETCHK(0x1010ac51u, 0x1010ac4cu); LOADALL;
  /* 1010ac51 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010ac53 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ac54 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ac55 mov dword ptr [0x10121168], eax */ { const u32 m_ = (u32)(0x10121168u); M32(m_) = (u32)(eax); }
  /* 1010ac5a jne 0x1010ac61 */ if (!ZF_) goto L_1010ac61;
  /* 1010ac5c push 0x1a */ { u32 v_ = 0x1au; esp -= 4; M32(esp) = v_; }
  /* 1010ac5e pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1010ac5f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010ac60 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010ac61:;
  /* 1010ac61 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010ac63 mov ecx, 0x10110798 */ { ecx = (u32)(0x10110798u); }
  /* 1010ac68 jmp 0x1010ac6f */ goto L_1010ac6f;
L_1010ac6a:;
  /* 1010ac6a mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
L_1010ac6f:;
  /* 1010ac6f mov dword ptr [edx + eax], ecx */ { const u32 m_ = (u32)(edx + eax); M32(m_) = (u32)(ecx); }
  /* 1010ac72 add ecx, 0x20 */ { u32 a_ = ecx, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010ac75 add edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010ac78 cmp ecx, 0x10110a18 */ { u32 a_ = ecx, b_ = 0x10110a18u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ac7e jl 0x1010ac6a */ if (LT_) goto L_1010ac6a;
  /* 1010ac80 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010ac82 mov edx, 0x101107a8 */ { edx = (u32)(0x101107a8u); }
L_1010ac87:;
  /* 1010ac87 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1010ac89 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 1010ac8b and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ac8e sar esi, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = esi; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010ac91 mov esi, dword ptr [esi*4 + 0x10122400] */ { const u32 m_ = (u32)(esi * 4u + 0x10122400u); esi = (u32)(M32(m_)); }
  /* 1010ac98 lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010ac9b mov eax, dword ptr [esi + eax*4] */ { const u32 m_ = (u32)(esi + eax * 4u); eax = (u32)(M32(m_)); }
  /* 1010ac9e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aca1 je 0x1010aca7 */ if (ZF_) goto L_1010aca7;
  /* 1010aca3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010aca5 jne 0x1010acaa */ if (!ZF_) goto L_1010acaa;
L_1010aca7:;
  /* 1010aca7 or dword ptr [edx], 0xffffffff */ { const u32 m_ = (u32)(edx); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010acaa:;
  /* 1010acaa add edx, 0x20 */ { u32 a_ = edx, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010acad inc ecx */ { u32 a_ = ecx; u32 r_ = (a_ + 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010acae cmp edx, 0x10110808 */ { u32 a_ = edx, b_ = 0x10110808u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010acb4 jl 0x1010ac87 */ if (LT_) goto L_1010ac87;
  /* 1010acb6 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010acb8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010acb9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010acba(CPU *c) {
  NATIVE_HOOK(0x1010acbau) REGS; LOADALL;
L_1010acba:;
  /* 1010acba call 0x1010be83 */ esp -= 4; M32(esp) = 0x1010acbfu; SAVEALL; F_1010be83(c); ABI_CHECK(0x1010be83u, 0x1010acbau); RETCHK(0x1010acbfu, 0x1010acbau); LOADALL;
  /* 1010acbf cmp byte ptr [0x10120e64], 0 */ { const u32 m_ = (u32)(0x10120e64u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010acc6 je 0x1010accd */ if (ZF_) goto L_1010accd;
  /* 1010acc8 jmp 0x1010bc88 */ goto L_1010bc88;
L_1010accd:;
  /* 1010accd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010bc88:;
  /* 1010bc88 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 1010bc8a push 0x1010e418 */ { u32 v_ = 0x1010e418u; esp -= 4; M32(esp) = v_; }
  /* 1010bc8f call 0x1010734c */ esp -= 4; M32(esp) = 0x1010bc94u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010bc8fu); RETCHK(0x1010bc94u, 0x1010bc8fu); LOADALL;
  /* 1010bc94 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010bc96 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 1010bc99 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010bc9b call 0x101077cb */ esp -= 4; M32(esp) = 0x1010bca0u; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010bc9bu); RETCHK(0x1010bca0u, 0x1010bc9bu); LOADALL;
  /* 1010bca0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bca1 mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1010bca4 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1010bca6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_1010bca7:;
  /* 1010bca7 mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
  /* 1010bcaa cmp edi, dword ptr [0x10122180] */ { const u32 m_ = (u32)(0x10122180u); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bcb0 jge 0x1010bd08 */ if (!LT_) goto L_1010bd08;
  /* 1010bcb2 mov esi, edi */ { esi = (u32)(edi); }
  /* 1010bcb4 shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010bcb7 mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010bcbc mov eax, dword ptr [esi + eax] */ { const u32 m_ = (u32)(esi + eax); eax = (u32)(M32(m_)); }
  /* 1010bcbf cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bcc1 je 0x1010bd05 */ if (ZF_) goto L_1010bd05;
  /* 1010bcc3 test byte ptr [eax + 0xc], 0x83 */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = M8(m_), b_ = 0x83u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bcc7 je 0x1010bcd8 */ if (ZF_) goto L_1010bcd8;
  /* 1010bcc9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bcca call 0x1010c2b1 */ esp -= 4; M32(esp) = 0x1010bccfu; SAVEALL; F_1010c2b1(c); ABI_CHECK(0x1010c2b1u, 0x1010bccau); RETCHK(0x1010bccfu, 0x1010bccau); LOADALL;
  /* 1010bccf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bcd0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bcd3 je 0x1010bcd8 */ if (ZF_) goto L_1010bcd8;
  /* 1010bcd5 inc dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010bcd8:;
  /* 1010bcd8 cmp edi, 0x14 */ { u32 a_ = edi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bcdb jl 0x1010bd05 */ if (LT_) goto L_1010bd05;
  /* 1010bcdd mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010bce2 mov eax, dword ptr [esi + eax] */ { const u32 m_ = (u32)(esi + eax); eax = (u32)(M32(m_)); }
  /* 1010bce5 add eax, 0x20 */ { u32 a_ = eax, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010bce8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bce9 call dword ptr [0x1010d064] */ { const u32 m_ = (u32)(0x1010d064u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bcefu; SAVEALL; call_ind(c, t_); RETCHK(0x1010bcefu, 0x1010bce9u); LOADALL; }
  /* 1010bcef mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010bcf4 push dword ptr [esi + eax] */ { const u32 m_ = (u32)(esi + eax); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bcf7 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010bcfcu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010bcf7u); RETCHK(0x1010bcfcu, 0x1010bcf7u); LOADALL;
  /* 1010bcfc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bcfd mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010bd02 mov dword ptr [esi + eax], ebx */ { const u32 m_ = (u32)(esi + eax); M32(m_) = (u32)(ebx); }
L_1010bd05:;
  /* 1010bd05 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010bd06 jmp 0x1010bca7 */ goto L_1010bca7;
L_1010bd08:;
  /* 1010bd08 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bd0c call 0x1010bd1a */ esp -= 4; M32(esp) = 0x1010bd11u; SAVEALL; F_1010bd1a(c); ABI_CHECK(0x1010bd1au, 0x1010bd0cu); RETCHK(0x1010bd11u, 0x1010bd0cu); LOADALL;
  /* 1010bd11 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010bd14 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010bd19u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010bd14u); RETCHK(0x1010bd19u, 0x1010bd14u); LOADALL;
  /* 1010bd19 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010acce(CPU *c) {
  NATIVE_HOOK(0x1010acceu) REGS; LOADALL;
L_1010acce:;
  /* 1010acce mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010acd2 mov ecx, 0x10110798 */ { ecx = (u32)(0x10110798u); }
  /* 1010acd7 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010acd9 jb 0x1010acf2 */ if (CF_) goto L_1010acf2;
  /* 1010acdb cmp eax, 0x101109f8 */ { u32 a_ = eax, b_ = 0x101109f8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ace0 ja 0x1010acf2 */ if (!(CF_|ZF_)) goto L_1010acf2;
  /* 1010ace2 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ace4 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010ace7 add eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010acea push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010aceb call 0x101077cb */ esp -= 4; M32(esp) = 0x1010acf0u; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010acebu); RETCHK(0x1010acf0u, 0x1010acebu); LOADALL;
  /* 1010acf0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010acf1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010acf2:;
  /* 1010acf2 add eax, 0x20 */ { u32 a_ = eax, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010acf5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010acf6 call dword ptr [0x1010d06c] */ { const u32 m_ = (u32)(0x1010d06cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010acfcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010acfcu, 0x1010acf6u); LOADALL; }
  /* 1010acfc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010acfd(CPU *c) {
  NATIVE_HOOK(0x1010acfdu) REGS; LOADALL;
L_1010acfd:;
  /* 1010acfd mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010ad01 cmp eax, 0x14 */ { u32 a_ = eax, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad04 jge 0x1010ad11 */ if (!LT_) goto L_1010ad11;
  /* 1010ad06 add eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad09 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad0a call 0x101077cb */ esp -= 4; M32(esp) = 0x1010ad0fu; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010ad0au); RETCHK(0x1010ad0fu, 0x1010ad0au); LOADALL;
  /* 1010ad0f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ad10 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010ad11:;
  /* 1010ad11 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010ad15 add eax, 0x20 */ { u32 a_ = eax, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad18 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad19 call dword ptr [0x1010d06c] */ { const u32 m_ = (u32)(0x1010d06cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010ad1fu; SAVEALL; call_ind(c, t_); RETCHK(0x1010ad1fu, 0x1010ad19u); LOADALL; }
  /* 1010ad1f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ad20(CPU *c) {
  NATIVE_HOOK(0x1010ad20u) REGS; LOADALL;
L_1010ad20:;
  /* 1010ad20 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010ad24 mov ecx, 0x10110798 */ { ecx = (u32)(0x10110798u); }
  /* 1010ad29 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad2b jb 0x1010ad44 */ if (CF_) goto L_1010ad44;
  /* 1010ad2d cmp eax, 0x101109f8 */ { u32 a_ = eax, b_ = 0x101109f8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad32 ja 0x1010ad44 */ if (!(CF_|ZF_)) goto L_1010ad44;
  /* 1010ad34 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad36 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010ad39 add eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad3c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad3d call 0x10107716 */ esp -= 4; M32(esp) = 0x1010ad42u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010ad3du); RETCHK(0x1010ad42u, 0x1010ad3du); LOADALL;
  /* 1010ad42 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ad43 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010ad44:;
  /* 1010ad44 add eax, 0x20 */ { u32 a_ = eax, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad47 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad48 call dword ptr [0x1010d068] */ { const u32 m_ = (u32)(0x1010d068u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010ad4eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010ad4eu, 0x1010ad48u); LOADALL; }
  /* 1010ad4e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ad4f(CPU *c) {
  NATIVE_HOOK(0x1010ad4fu) REGS; LOADALL;
L_1010ad4f:;
  /* 1010ad4f mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010ad53 cmp eax, 0x14 */ { u32 a_ = eax, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad56 jge 0x1010ad63 */ if (!LT_) goto L_1010ad63;
  /* 1010ad58 add eax, 0x10 */ { u32 a_ = eax, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad5b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad5c call 0x10107716 */ esp -= 4; M32(esp) = 0x1010ad61u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010ad5cu); RETCHK(0x1010ad61u, 0x1010ad5cu); LOADALL;
  /* 1010ad61 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ad62 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010ad63:;
  /* 1010ad63 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010ad67 add eax, 0x20 */ { u32 a_ = eax, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ad6a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010ad6b call dword ptr [0x1010d068] */ { const u32 m_ = (u32)(0x1010d068u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010ad71u; SAVEALL; call_ind(c, t_); RETCHK(0x1010ad71u, 0x1010ad6bu); LOADALL; }
  /* 1010ad71 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ad72(CPU *c) {
  NATIVE_HOOK(0x1010ad72u) REGS; LOADALL;
L_1010ad72:;
  /* 1010ad72 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010ad73 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010ad75 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1010ad78 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ad79 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010ad7b cmp ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad7d jne 0x1010ad83 */ if (!ZF_) goto L_1010ad83;
  /* 1010ad7f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ad81 jmp 0x1010adcf */ goto L_1010adcf;
L_1010ad83:;
  /* 1010ad83 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010ad86 cmp dword ptr [eax + 0x14], esi */ { const u32 m_ = (u32)(eax + 0x14u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ad89 jne 0x1010ad9c */ if (!ZF_) goto L_1010ad9c;
  /* 1010ad8b mov ax, word ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1010ad8f cmp ax, 0xff */ { u32 a_ = (eax & 0xffffu), b_ = 0xffu; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 1010ad93 ja 0x1010adc1 */ if (!(CF_|ZF_)) goto L_1010adc1;
  /* 1010ad95 mov byte ptr [ecx], al */ { const u32 m_ = (u32)(ecx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1010ad97 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ad99 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010ad9a jmp 0x1010adcf */ goto L_1010adcf;
L_1010ad9c:;
  /* 1010ad9c lea edx, [ebp + 0xc] */ edx = (u32)((u32)(ebp + 0xcu));
  /* 1010ad9f push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1010ada0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ada1 push dword ptr [eax + 0x28] */ { const u32 m_ = (u32)(eax + 0x28u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010ada4 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1010ada7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010ada8 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010adaa lea ecx, [ebp + 0x10] */ ecx = (u32)((u32)(ebp + 0x10u));
  /* 1010adad push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010adae push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010adaf push dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010adb2 call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010adb8u; SAVEALL; call_ind(c, t_); RETCHK(0x1010adb8u, 0x1010adb2u); LOADALL; }
  /* 1010adb8 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010adba je 0x1010adc1 */ if (ZF_) goto L_1010adc1;
  /* 1010adbc cmp dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010adbf je 0x1010adcf */ if (ZF_) goto L_1010adcf;
L_1010adc1:;
  /* 1010adc1 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010adc6u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010adc1u); RETCHK(0x1010adc6u, 0x1010adc1u); LOADALL;
  /* 1010adc6 mov dword ptr [eax], 0x2a */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x2au); }
  /* 1010adcc or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010adcf:;
  /* 1010adcf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010add0 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1010add1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010add2(CPU *c) {
  NATIVE_HOOK(0x1010add2u) REGS; LOADALL;
L_1010add2:;
  /* 1010add2 call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010add7u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010add2u); RETCHK(0x1010add7u, 0x1010add2u); LOADALL;
  /* 1010add7 mov eax, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); eax = (u32)(M32(m_)); }
  /* 1010adda cmp eax, dword ptr [0x101103fc] */ { const u32 m_ = (u32)(0x101103fcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ade0 je 0x1010ade7 */ if (ZF_) goto L_1010ade7;
  /* 1010ade2 call 0x10109e94 */ esp -= 4; M32(esp) = 0x1010ade7u; SAVEALL; F_10109e94(c); ABI_CHECK(0x10109e94u, 0x1010ade2u); RETCHK(0x1010ade7u, 0x1010ade2u); LOADALL;
L_1010ade7:;
  /* 1010ade7 push dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010adeb push dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010adef push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010adf0 call 0x1010ad72 */ esp -= 4; M32(esp) = 0x1010adf5u; SAVEALL; F_1010ad72(c); ABI_CHECK(0x1010ad72u, 0x1010adf0u); RETCHK(0x1010adf5u, 0x1010adf0u); LOADALL;
  /* 1010adf5 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010adf8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ae00(CPU *c) {
  NATIVE_HOOK(0x1010ae00u) REGS; LOADALL;
L_1010ae00:;
  /* 1010ae00 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ae01 mov eax, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1010ae05 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010ae07 jne 0x1010ae31 */ if (!ZF_) goto L_1010ae31;
  /* 1010ae09 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1010ae0d mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010ae11 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010ae13 div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x1010ae13u); eax = q_; edx = r_; }
  /* 1010ae15 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1010ae17 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010ae1b div ecx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ecx, &q_, &r_, 0x1010ae1bu); eax = q_; edx = r_; }
  /* 1010ae1d mov esi, eax */ { esi = (u32)(eax); }
  /* 1010ae1f mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010ae21 mul dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u64 p_ = (u64)eax * M32(m_); eax = (u32)p_; edx = (u32)(p_ >> 32); u32 of_ = edx != 0; SETF(OP_RES, of_, 0, eax, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1010ae25 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010ae27 mov eax, esi */ { eax = (u32)(esi); }
  /* 1010ae29 mul dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u64 p_ = (u64)eax * M32(m_); eax = (u32)p_; edx = (u32)(p_ >> 32); u32 of_ = edx != 0; SETF(OP_RES, of_, 0, eax, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1010ae2d add edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010ae2f jmp 0x1010ae78 */ goto L_1010ae78;
L_1010ae31:;
  /* 1010ae31 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010ae33 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 1010ae37 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 1010ae3b mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
L_1010ae3f:;
  /* 1010ae3f shr ecx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010ae41 rcr ebx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = ebx; u32 r_ = a_, cf_ = CF_; u32 of0_ = ((a_ >> 31) ^ cf_) & 1u; for (u32 j_ = n_ % 33u; j_; j_--) { u32 lo_ = r_ & 1u; r_ = (r_ >> 1) | (cf_ << 31); cf_ = lo_; } u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | ((of0_) << 11); SETRAW(e_); ebx = (u32)(r_); } }
  /* 1010ae43 shr edx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1010ae45 rcr eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = a_, cf_ = CF_; u32 of0_ = ((a_ >> 31) ^ cf_) & 1u; for (u32 j_ = n_ % 33u; j_; j_--) { u32 lo_ = r_ & 1u; r_ = (r_ >> 1) | (cf_ << 31); cf_ = lo_; } u32 e_ = (EFLAGS_ & ~0x801u) | cf_ | ((of0_) << 11); SETRAW(e_); eax = (u32)(r_); } }
  /* 1010ae47 or ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010ae49 jne 0x1010ae3f */ if (!ZF_) goto L_1010ae3f;
  /* 1010ae4b div ebx */ { u32 q_, r_; SAVEALL; rt_divu(c, edx, eax, ebx, &q_, &r_, 0x1010ae4bu); eax = q_; edx = r_; }
  /* 1010ae4d mov esi, eax */ { esi = (u32)(eax); }
  /* 1010ae4f mul dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); u64 p_ = (u64)eax * M32(m_); eax = (u32)p_; edx = (u32)(p_ >> 32); u32 of_ = edx != 0; SETF(OP_RES, of_, 0, eax, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1010ae53 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010ae55 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1010ae59 mul esi */ { u64 p_ = (u64)eax * esi; eax = (u32)p_; edx = (u32)(p_ >> 32); u32 of_ = edx != 0; SETF(OP_RES, of_, 0, eax, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1010ae5b add edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010ae5d jb 0x1010ae6d */ if (CF_) goto L_1010ae6d;
  /* 1010ae5f cmp edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ae63 ja 0x1010ae6d */ if (!(CF_|ZF_)) goto L_1010ae6d;
  /* 1010ae65 jb 0x1010ae76 */ if (CF_) goto L_1010ae76;
  /* 1010ae67 cmp eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ae6b jbe 0x1010ae76 */ if ((CF_|ZF_)) goto L_1010ae76;
L_1010ae6d:;
  /* 1010ae6d dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010ae6e sub eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ae72 sbb edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); u32 a_ = edx, b_ = M32(m_); u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); edx = (u32)(r_); }
L_1010ae76:;
  /* 1010ae76 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
L_1010ae78:;
  /* 1010ae78 sub eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010ae7c sbb edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); edx = (u32)(r_); }
  /* 1010ae80 neg edx */ { u32 a_ = edx; u32 r_ = (0u - a_) & 0xffffffffu; edx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010ae82 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010ae84 sbb edx, 0 */ { u32 a_ = edx, b_ = 0x0u; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); edx = (u32)(r_); }
  /* 1010ae87 mov ecx, edx */ { ecx = (u32)(edx); }
  /* 1010ae89 mov edx, ebx */ { edx = (u32)(ebx); }
  /* 1010ae8b mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 1010ae8d mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010ae8f mov eax, esi */ { eax = (u32)(esi); }
  /* 1010ae91 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010ae92 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_1010aea0(CPU *c) {
  NATIVE_HOOK(0x1010aea0u) REGS; LOADALL;
L_1010aea0:;
  /* 1010aea0 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 1010aea4 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1010aea8 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010aeaa je 0x1010aefb */ if (ZF_) goto L_1010aefb;
  /* 1010aeac xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010aeae mov al, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1010aeb2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010aeb3 mov edi, ecx */ { edi = (u32)(ecx); }
  /* 1010aeb5 cmp edx, 4 */ { u32 a_ = edx, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010aeb8 jb 0x1010aeeb */ if (CF_) goto L_1010aeeb;
  /* 1010aeba neg ecx */ { u32 a_ = ecx; u32 r_ = (0u - a_) & 0xffffffffu; ecx = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010aebc and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010aebf je 0x1010aecd */ if (ZF_) goto L_1010aecd;
  /* 1010aec1 sub edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
L_1010aec3:;
  /* 1010aec3 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1010aec5 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1010aec8 sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010aecb jne 0x1010aec3 */ if (!ZF_) goto L_1010aec3;
L_1010aecd:;
  /* 1010aecd mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010aecf shl eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010aed2 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010aed4 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010aed6 shl eax, 0x10 */ { u32 n_ = (16u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010aed9 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010aedb mov ecx, edx */ { ecx = (u32)(edx); }
  /* 1010aedd and edx, 3 */ { u32 a_ = edx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010aee0 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010aee3 je 0x1010aeeb */ if (ZF_) goto L_1010aeeb;
  /* 1010aee5 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1010aee7 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010aee9 je 0x1010aef5 */ if (ZF_) goto L_1010aef5;
L_1010aeeb:;
  /* 1010aeeb mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1010aeed add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1010aef0 sub edx, 1 */ { u32 a_ = edx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010aef3 jne 0x1010aeeb */ if (!ZF_) goto L_1010aeeb;
L_1010aef5:;
  /* 1010aef5 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010aef9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010aefa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010aefb:;
  /* 1010aefb mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010aeff ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010af00(CPU *c) {
  NATIVE_HOOK(0x1010af00u) REGS; LOADALL;
L_1010af00:;
  /* 1010af00 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010af01 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010af05 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010af07 je 0x1010b08e */ if (ZF_) goto L_1010b08e;
  /* 1010af0d push dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af10 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af15u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af10u); RETCHK(0x1010af15u, 0x1010af10u); LOADALL;
  /* 1010af15 push dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af18 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af1du; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af18u); RETCHK(0x1010af1du, 0x1010af18u); LOADALL;
  /* 1010af1d push dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af20 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af25u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af20u); RETCHK(0x1010af25u, 0x1010af20u); LOADALL;
  /* 1010af25 push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af28 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af2du; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af28u); RETCHK(0x1010af2du, 0x1010af28u); LOADALL;
  /* 1010af2d push dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af30 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af35u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af30u); RETCHK(0x1010af35u, 0x1010af30u); LOADALL;
  /* 1010af35 push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af38 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af3du; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af38u); RETCHK(0x1010af3du, 0x1010af38u); LOADALL;
  /* 1010af3d push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af3f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af44u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af3fu); RETCHK(0x1010af44u, 0x1010af3fu); LOADALL;
  /* 1010af44 push dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af47 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af4cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af47u); RETCHK(0x1010af4cu, 0x1010af47u); LOADALL;
  /* 1010af4c push dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af4f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af54u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af4fu); RETCHK(0x1010af54u, 0x1010af4fu); LOADALL;
  /* 1010af54 push dword ptr [esi + 0x28] */ { const u32 m_ = (u32)(esi + 0x28u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af57 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af5cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af57u); RETCHK(0x1010af5cu, 0x1010af57u); LOADALL;
  /* 1010af5c push dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af5f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af64u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af5fu); RETCHK(0x1010af64u, 0x1010af5fu); LOADALL;
  /* 1010af64 push dword ptr [esi + 0x30] */ { const u32 m_ = (u32)(esi + 0x30u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af67 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af6cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af67u); RETCHK(0x1010af6cu, 0x1010af67u); LOADALL;
  /* 1010af6c push dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af6f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af74u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af6fu); RETCHK(0x1010af74u, 0x1010af6fu); LOADALL;
  /* 1010af74 push dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af77 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af7cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af77u); RETCHK(0x1010af7cu, 0x1010af77u); LOADALL;
  /* 1010af7c push dword ptr [esi + 0x38] */ { const u32 m_ = (u32)(esi + 0x38u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af7f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af84u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af7fu); RETCHK(0x1010af84u, 0x1010af7fu); LOADALL;
  /* 1010af84 push dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af87 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af8cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af87u); RETCHK(0x1010af8cu, 0x1010af87u); LOADALL;
  /* 1010af8c add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010af8f push dword ptr [esi + 0x40] */ { const u32 m_ = (u32)(esi + 0x40u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af92 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af97u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af92u); RETCHK(0x1010af97u, 0x1010af92u); LOADALL;
  /* 1010af97 push dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010af9a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010af9fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010af9au); RETCHK(0x1010af9fu, 0x1010af9au); LOADALL;
  /* 1010af9f push dword ptr [esi + 0x48] */ { const u32 m_ = (u32)(esi + 0x48u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afa2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afa7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afa2u); RETCHK(0x1010afa7u, 0x1010afa2u); LOADALL;
  /* 1010afa7 push dword ptr [esi + 0x4c] */ { const u32 m_ = (u32)(esi + 0x4cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afaa call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afafu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afaau); RETCHK(0x1010afafu, 0x1010afaau); LOADALL;
  /* 1010afaf push dword ptr [esi + 0x50] */ { const u32 m_ = (u32)(esi + 0x50u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afb2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afb7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afb2u); RETCHK(0x1010afb7u, 0x1010afb2u); LOADALL;
  /* 1010afb7 push dword ptr [esi + 0x54] */ { const u32 m_ = (u32)(esi + 0x54u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afba call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afbfu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afbau); RETCHK(0x1010afbfu, 0x1010afbau); LOADALL;
  /* 1010afbf push dword ptr [esi + 0x58] */ { const u32 m_ = (u32)(esi + 0x58u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afc2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afc7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afc2u); RETCHK(0x1010afc7u, 0x1010afc2u); LOADALL;
  /* 1010afc7 push dword ptr [esi + 0x5c] */ { const u32 m_ = (u32)(esi + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afca call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afcfu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afcau); RETCHK(0x1010afcfu, 0x1010afcau); LOADALL;
  /* 1010afcf push dword ptr [esi + 0x60] */ { const u32 m_ = (u32)(esi + 0x60u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afd2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afd7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afd2u); RETCHK(0x1010afd7u, 0x1010afd2u); LOADALL;
  /* 1010afd7 push dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afda call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afdfu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afdau); RETCHK(0x1010afdfu, 0x1010afdau); LOADALL;
  /* 1010afdf push dword ptr [esi + 0x68] */ { const u32 m_ = (u32)(esi + 0x68u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afe2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afe7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afe2u); RETCHK(0x1010afe7u, 0x1010afe2u); LOADALL;
  /* 1010afe7 push dword ptr [esi + 0x6c] */ { const u32 m_ = (u32)(esi + 0x6cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010afea call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afefu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010afeau); RETCHK(0x1010afefu, 0x1010afeau); LOADALL;
  /* 1010afef push dword ptr [esi + 0x70] */ { const u32 m_ = (u32)(esi + 0x70u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010aff2 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010aff7u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010aff2u); RETCHK(0x1010aff7u, 0x1010aff2u); LOADALL;
  /* 1010aff7 push dword ptr [esi + 0x74] */ { const u32 m_ = (u32)(esi + 0x74u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010affa call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010afffu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010affau); RETCHK(0x1010afffu, 0x1010affau); LOADALL;
  /* 1010afff push dword ptr [esi + 0x78] */ { const u32 m_ = (u32)(esi + 0x78u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b002 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b007u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b002u); RETCHK(0x1010b007u, 0x1010b002u); LOADALL;
  /* 1010b007 push dword ptr [esi + 0x7c] */ { const u32 m_ = (u32)(esi + 0x7cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b00a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b00fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b00au); RETCHK(0x1010b00fu, 0x1010b00au); LOADALL;
  /* 1010b00f add esp, 0x40 */ { u32 a_ = esp, b_ = 0x40u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b012 push dword ptr [esi + 0x80] */ { const u32 m_ = (u32)(esi + 0x80u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b018 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b01du; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b018u); RETCHK(0x1010b01du, 0x1010b018u); LOADALL;
  /* 1010b01d push dword ptr [esi + 0x84] */ { const u32 m_ = (u32)(esi + 0x84u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b023 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b028u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b023u); RETCHK(0x1010b028u, 0x1010b023u); LOADALL;
  /* 1010b028 push dword ptr [esi + 0x88] */ { const u32 m_ = (u32)(esi + 0x88u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b02e call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b033u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b02eu); RETCHK(0x1010b033u, 0x1010b02eu); LOADALL;
  /* 1010b033 push dword ptr [esi + 0x8c] */ { const u32 m_ = (u32)(esi + 0x8cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b039 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b03eu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b039u); RETCHK(0x1010b03eu, 0x1010b039u); LOADALL;
  /* 1010b03e push dword ptr [esi + 0x90] */ { const u32 m_ = (u32)(esi + 0x90u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b044 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b049u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b044u); RETCHK(0x1010b049u, 0x1010b044u); LOADALL;
  /* 1010b049 push dword ptr [esi + 0x94] */ { const u32 m_ = (u32)(esi + 0x94u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b04f call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b054u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b04fu); RETCHK(0x1010b054u, 0x1010b04fu); LOADALL;
  /* 1010b054 push dword ptr [esi + 0x98] */ { const u32 m_ = (u32)(esi + 0x98u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b05a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b05fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b05au); RETCHK(0x1010b05fu, 0x1010b05au); LOADALL;
  /* 1010b05f push dword ptr [esi + 0x9c] */ { const u32 m_ = (u32)(esi + 0x9cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b065 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b06au; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b065u); RETCHK(0x1010b06au, 0x1010b065u); LOADALL;
  /* 1010b06a push dword ptr [esi + 0xa0] */ { const u32 m_ = (u32)(esi + 0xa0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b070 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b075u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b070u); RETCHK(0x1010b075u, 0x1010b070u); LOADALL;
  /* 1010b075 push dword ptr [esi + 0xa4] */ { const u32 m_ = (u32)(esi + 0xa4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b07b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b080u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b07bu); RETCHK(0x1010b080u, 0x1010b07bu); LOADALL;
  /* 1010b080 push dword ptr [esi + 0xa8] */ { const u32 m_ = (u32)(esi + 0xa8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b086 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b08bu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b086u); RETCHK(0x1010b08bu, 0x1010b086u); LOADALL;
  /* 1010b08b add esp, 0x2c */ { u32 a_ = esp, b_ = 0x2cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1010b08e:;
  /* 1010b08e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010b08f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b090(CPU *c) {
  NATIVE_HOOK(0x1010b090u) REGS; LOADALL;
L_1010b090:;
  /* 1010b090 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b091 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010b095 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b097 je 0x1010b0ed */ if (ZF_) goto L_1010b0ed;
  /* 1010b099 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 1010b09b mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b0a1 cmp eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0a3 je 0x1010b0b4 */ if (ZF_) goto L_1010b0b4;
  /* 1010b0a5 cmp eax, dword ptr [0x10110b04] */ { const u32 m_ = (u32)(0x10110b04u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0ab je 0x1010b0b4 */ if (ZF_) goto L_1010b0b4;
  /* 1010b0ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b0ae call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b0b3u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b0aeu); RETCHK(0x1010b0b3u, 0x1010b0aeu); LOADALL;
  /* 1010b0b3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b0b4:;
  /* 1010b0b4 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010b0b7 mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b0bd cmp eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0c0 je 0x1010b0d1 */ if (ZF_) goto L_1010b0d1;
  /* 1010b0c2 cmp eax, dword ptr [0x10110b08] */ { const u32 m_ = (u32)(0x10110b08u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0c8 je 0x1010b0d1 */ if (ZF_) goto L_1010b0d1;
  /* 1010b0ca push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b0cb call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b0d0u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b0cbu); RETCHK(0x1010b0d0u, 0x1010b0cbu); LOADALL;
  /* 1010b0d0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b0d1:;
  /* 1010b0d1 mov esi, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010b0d4 mov eax, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); eax = (u32)(M32(m_)); }
  /* 1010b0d9 cmp esi, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0dc je 0x1010b0ed */ if (ZF_) goto L_1010b0ed;
  /* 1010b0de cmp esi, dword ptr [0x10110b0c] */ { const u32 m_ = (u32)(0x10110b0cu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b0e4 je 0x1010b0ed */ if (ZF_) goto L_1010b0ed;
  /* 1010b0e6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b0e7 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b0ecu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b0e7u); RETCHK(0x1010b0ecu, 0x1010b0e7u); LOADALL;
  /* 1010b0ec pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b0ed:;
  /* 1010b0ed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010b0ee ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b0ef(CPU *c) {
  NATIVE_HOOK(0x1010b0efu) REGS; LOADALL;
L_1010b0ef:;
  /* 1010b0ef push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b0f0 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010b0f4 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b0f6 je 0x1010b1c6 */ if (ZF_) goto L_1010b1c6;
  /* 1010b0fc mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010b0ff mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b105 cmp eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b108 je 0x1010b119 */ if (ZF_) goto L_1010b119;
  /* 1010b10a cmp eax, dword ptr [0x10110b10] */ { const u32 m_ = (u32)(0x10110b10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b110 je 0x1010b119 */ if (ZF_) goto L_1010b119;
  /* 1010b112 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b113 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b118u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b113u); RETCHK(0x1010b118u, 0x1010b113u); LOADALL;
  /* 1010b118 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b119:;
  /* 1010b119 mov eax, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); eax = (u32)(M32(m_)); }
  /* 1010b11c mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b122 cmp eax, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b125 je 0x1010b136 */ if (ZF_) goto L_1010b136;
  /* 1010b127 cmp eax, dword ptr [0x10110b14] */ { const u32 m_ = (u32)(0x10110b14u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b12d je 0x1010b136 */ if (ZF_) goto L_1010b136;
  /* 1010b12f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b130 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b135u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b130u); RETCHK(0x1010b135u, 0x1010b130u); LOADALL;
  /* 1010b135 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b136:;
  /* 1010b136 mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 1010b139 mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b13f cmp eax, dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b142 je 0x1010b153 */ if (ZF_) goto L_1010b153;
  /* 1010b144 cmp eax, dword ptr [0x10110b18] */ { const u32 m_ = (u32)(0x10110b18u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b14a je 0x1010b153 */ if (ZF_) goto L_1010b153;
  /* 1010b14c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b14d call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b152u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b14du); RETCHK(0x1010b152u, 0x1010b14du); LOADALL;
  /* 1010b152 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b153:;
  /* 1010b153 mov eax, dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); eax = (u32)(M32(m_)); }
  /* 1010b156 mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b15c cmp eax, dword ptr [ecx + 0x18] */ { const u32 m_ = (u32)(ecx + 0x18u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b15f je 0x1010b170 */ if (ZF_) goto L_1010b170;
  /* 1010b161 cmp eax, dword ptr [0x10110b1c] */ { const u32 m_ = (u32)(0x10110b1cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b167 je 0x1010b170 */ if (ZF_) goto L_1010b170;
  /* 1010b169 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b16a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b16fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b16au); RETCHK(0x1010b16fu, 0x1010b16au); LOADALL;
  /* 1010b16f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b170:;
  /* 1010b170 mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 1010b173 mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b179 cmp eax, dword ptr [ecx + 0x1c] */ { const u32 m_ = (u32)(ecx + 0x1cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b17c je 0x1010b18d */ if (ZF_) goto L_1010b18d;
  /* 1010b17e cmp eax, dword ptr [0x10110b20] */ { const u32 m_ = (u32)(0x10110b20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b184 je 0x1010b18d */ if (ZF_) goto L_1010b18d;
  /* 1010b186 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b187 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b18cu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b187u); RETCHK(0x1010b18cu, 0x1010b187u); LOADALL;
  /* 1010b18c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b18d:;
  /* 1010b18d mov eax, dword ptr [esi + 0x20] */ { const u32 m_ = (u32)(esi + 0x20u); eax = (u32)(M32(m_)); }
  /* 1010b190 mov ecx, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); ecx = (u32)(M32(m_)); }
  /* 1010b196 cmp eax, dword ptr [ecx + 0x20] */ { const u32 m_ = (u32)(ecx + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b199 je 0x1010b1aa */ if (ZF_) goto L_1010b1aa;
  /* 1010b19b cmp eax, dword ptr [0x10110b24] */ { const u32 m_ = (u32)(0x10110b24u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b1a1 je 0x1010b1aa */ if (ZF_) goto L_1010b1aa;
  /* 1010b1a3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b1a4 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b1a9u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b1a4u); RETCHK(0x1010b1a9u, 0x1010b1a4u); LOADALL;
  /* 1010b1a9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b1aa:;
  /* 1010b1aa mov esi, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); esi = (u32)(M32(m_)); }
  /* 1010b1ad mov eax, dword ptr [0x10110b34] */ { const u32 m_ = (u32)(0x10110b34u); eax = (u32)(M32(m_)); }
  /* 1010b1b2 cmp esi, dword ptr [eax + 0x24] */ { const u32 m_ = (u32)(eax + 0x24u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b1b5 je 0x1010b1c6 */ if (ZF_) goto L_1010b1c6;
  /* 1010b1b7 cmp esi, dword ptr [0x10110b28] */ { const u32 m_ = (u32)(0x10110b28u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b1bd je 0x1010b1c6 */ if (ZF_) goto L_1010b1c6;
  /* 1010b1bf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b1c0 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b1c5u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b1c0u); RETCHK(0x1010b1c5u, 0x1010b1c0u); LOADALL;
  /* 1010b1c5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b1c6:;
  /* 1010b1c6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010b1c7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b2d8(CPU *c) {
  NATIVE_HOOK(0x1010b2d8u) REGS; LOADALL;
L_1010b2d8:;
  /* 1010b2d8 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1010b2da push 0x1010e3c0 */ { u32 v_ = 0x1010e3c0u; esp -= 4; M32(esp) = v_; }
  /* 1010b2df call 0x1010734c */ esp -= 4; M32(esp) = 0x1010b2e4u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010b2dfu); RETCHK(0x1010b2e4u, 0x1010b2dfu); LOADALL;
  /* 1010b2e4 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010b2e6 cmp dword ptr [0x1012104c], esi */ { const u32 m_ = (u32)(0x1012104cu); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b2ec jne 0x1010b323 */ if (!ZF_) goto L_1010b323;
  /* 1010b2ee lea eax, [ebp - 0x1c] */ eax = (u32)((u32)(ebp + 0xffffffe4u));
  /* 1010b2f1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b2f2 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010b2f4 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b2f5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b2f6 push 0x1010e3b8 */ { u32 v_ = 0x1010e3b8u; esp -= 4; M32(esp) = v_; }
  /* 1010b2fb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b2fc call dword ptr [0x1010d0f0] */ { const u32 m_ = (u32)(0x1010d0f0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b302u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b302u, 0x1010b2fcu); LOADALL; }
  /* 1010b302 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b304 je 0x1010b30e */ if (ZF_) goto L_1010b30e;
  /* 1010b306 mov dword ptr [0x1012104c], edi */ { const u32 m_ = (u32)(0x1012104cu); M32(m_) = (u32)(edi); }
  /* 1010b30c jmp 0x1010b323 */ goto L_1010b323;
L_1010b30e:;
  /* 1010b30e call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b314u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b314u, 0x1010b30eu); LOADALL; }
  /* 1010b314 cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b317 jne 0x1010b323 */ if (!ZF_) goto L_1010b323;
  /* 1010b319 mov dword ptr [0x1012104c], 2 */ { const u32 m_ = (u32)(0x1012104cu); M32(m_) = (u32)(0x2u); }
L_1010b323:;
  /* 1010b323 mov eax, dword ptr [0x1012104c] */ { const u32 m_ = (u32)(0x1012104cu); eax = (u32)(M32(m_)); }
  /* 1010b328 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b32b je 0x1010b41b */ if (ZF_) goto L_1010b41b;
  /* 1010b331 cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b333 je 0x1010b41b */ if (ZF_) goto L_1010b41b;
  /* 1010b339 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b33c jne 0x1010b441 */ if (!ZF_) goto L_1010b441;
  /* 1010b342 mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 1010b345 mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 1010b348 cmp dword ptr [ebp + 0x18], esi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b34b jne 0x1010b355 */ if (!ZF_) goto L_1010b355;
  /* 1010b34d mov eax, dword ptr [0x10121044] */ { const u32 m_ = (u32)(0x10121044u); eax = (u32)(M32(m_)); }
  /* 1010b352 mov dword ptr [ebp + 0x18], eax */ { const u32 m_ = (u32)(ebp + 0x18u); M32(m_) = (u32)(eax); }
L_1010b355:;
  /* 1010b355 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b356 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b357 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b35a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b35d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b35f cmp dword ptr [ebp + 0x20], esi */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b362 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 1010b365 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 1010b36c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b36d push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b370 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b376u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b376u, 0x1010b370u); LOADALL; }
  /* 1010b376 mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b378 mov dword ptr [ebp - 0x28], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(edi); }
  /* 1010b37b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b37d je 0x1010b441 */ if (ZF_) goto L_1010b441;
  /* 1010b383 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b387 lea ebx, [edi + edi] */ ebx = (u32)((u32)(edi + edi));
  /* 1010b38a mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010b38c add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b38f and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b392 call 0x10105720 */ esp -= 4; M32(esp) = 0x1010b397u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010b392u); RETCHK(0x1010b397u, 0x1010b392u); LOADALL;
  /* 1010b397 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010b39a mov esi, esp */ { esi = (u32)(esp); }
  /* 1010b39c mov dword ptr [ebp - 0x2c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(esi); }
  /* 1010b39f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b3a0 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010b3a2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b3a3 call 0x1010aea0 */ esp -= 4; M32(esp) = 0x1010b3a8u; SAVEALL; F_1010aea0(c); ABI_CHECK(0x1010aea0u, 0x1010b3a3u); RETCHK(0x1010b3a8u, 0x1010b3a3u); LOADALL;
  /* 1010b3a8 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b3ab or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b3af jmp 0x1010b3c6 */ goto L_1010b3c6;
L_1010b3c6:;
  /* 1010b3c6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3c8 jne 0x1010b3e1 */ if (!ZF_) goto L_1010b3e1;
  /* 1010b3ca push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b3cb push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010b3cd call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010b3d2u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010b3cdu); RETCHK(0x1010b3d2u, 0x1010b3cdu); LOADALL;
  /* 1010b3d2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b3d3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b3d4 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b3d6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3d8 je 0x1010b441 */ if (ZF_) goto L_1010b441;
  /* 1010b3da mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_1010b3e1:;
  /* 1010b3e1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b3e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b3e3 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3e6 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3e9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010b3eb push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3ee call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b3f4u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b3f4u, 0x1010b3eeu); LOADALL; }
  /* 1010b3f4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3f6 je 0x1010b409 */ if (ZF_) goto L_1010b409;
  /* 1010b3f8 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3fb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b3fc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b3fd push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b400 call dword ptr [0x1010d0f0] */ { const u32 m_ = (u32)(0x1010d0f0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b406u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b406u, 0x1010b400u); LOADALL; }
  /* 1010b406 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_1010b409:;
  /* 1010b409 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b40d je 0x1010b416 */ if (ZF_) goto L_1010b416;
  /* 1010b40f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b410 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b415u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b410u); RETCHK(0x1010b415u, 0x1010b410u); LOADALL;
  /* 1010b415 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b416:;
  /* 1010b416 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 1010b419 jmp 0x1010b489 */ goto L_1010b489;
L_1010b41b:;
  /* 1010b41b mov ebx, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); ebx = (u32)(M32(m_)); }
  /* 1010b41e cmp ebx, esi */ { u32 a_ = ebx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b420 jne 0x1010b428 */ if (!ZF_) goto L_1010b428;
  /* 1010b422 mov ebx, dword ptr [0x10121034] */ { const u32 m_ = (u32)(0x10121034u); ebx = (u32)(M32(m_)); }
L_1010b428:;
  /* 1010b428 mov edi, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); edi = (u32)(M32(m_)); }
  /* 1010b42b test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b42d jne 0x1010b435 */ if (!ZF_) goto L_1010b435;
  /* 1010b42f mov edi, dword ptr [0x10121044] */ { const u32 m_ = (u32)(0x10121044u); edi = (u32)(M32(m_)); }
L_1010b435:;
  /* 1010b435 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b436 call 0x1010c059 */ esp -= 4; M32(esp) = 0x1010b43bu; SAVEALL; F_1010c059(c); ABI_CHECK(0x1010c059u, 0x1010b436u); RETCHK(0x1010b43bu, 0x1010b436u); LOADALL;
  /* 1010b43b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b43c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b43f jne 0x1010b445 */ if (!ZF_) goto L_1010b445;
L_1010b441:;
  /* 1010b441 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b443 jmp 0x1010b489 */ goto L_1010b489;
L_1010b445:;
  /* 1010b445 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b447 je 0x1010b467 */ if (ZF_) goto L_1010b467;
  /* 1010b449 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010b44b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1010b44d lea ecx, [ebp + 0x10] */ ecx = (u32)((u32)(ebp + 0x10u));
  /* 1010b450 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010b451 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b454 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b455 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b456 call 0x1010c09c */ esp -= 4; M32(esp) = 0x1010b45bu; SAVEALL; F_1010c09c(c); ABI_CHECK(0x1010c09cu, 0x1010b456u); RETCHK(0x1010b45bu, 0x1010b456u); LOADALL;
  /* 1010b45b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b45e mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b460 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b462 je 0x1010b441 */ if (ZF_) goto L_1010b441;
  /* 1010b464 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
L_1010b467:;
  /* 1010b467 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b46a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b46d push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b470 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b473 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b474 call dword ptr [0x1010d0e8] */ { const u32 m_ = (u32)(0x1010d0e8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b47au; SAVEALL; call_ind(c, t_); RETCHK(0x1010b47au, 0x1010b474u); LOADALL; }
  /* 1010b47a mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b47c test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b47e je 0x1010b487 */ if (ZF_) goto L_1010b487;
  /* 1010b480 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b481 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b486u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b481u); RETCHK(0x1010b486u, 0x1010b481u); LOADALL;
  /* 1010b486 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b487:;
  /* 1010b487 mov eax, edi */ { eax = (u32)(edi); }
L_1010b489:;
  /* 1010b489 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 1010b48c call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b491u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b48cu); RETCHK(0x1010b491u, 0x1010b48cu); LOADALL;
  /* 1010b491 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b3b1(CPU *c) {
  NATIVE_HOOK(0x1010b3b1u) REGS; LOADALL;
L_1010b3b1:;
  /* 1010b3b1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b3b3 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b3b4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b3b5(CPU *c) {
  NATIVE_HOOK(0x1010b3b5u) REGS; LOADALL;
L_1010b3b5:;
  /* 1010b3b5 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010b3b8 call 0x1010beee */ esp -= 4; M32(esp) = 0x1010b3bdu; SAVEALL; F_1010beee(c); ABI_CHECK(0x1010beeeu, 0x1010b3b8u); RETCHK(0x1010b3bdu, 0x1010b3b8u); LOADALL;
  /* 1010b3bd xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010b3bf or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b3c3 mov edi, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); edi = (u32)(M32(m_)); }
  /* 1010b3c6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3c8 jne 0x1010b3e1 */ if (!ZF_) goto L_1010b3e1;
  /* 1010b3ca push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b3cb push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010b3cd call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010b3d2u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010b3cdu); RETCHK(0x1010b3d2u, 0x1010b3cdu); LOADALL;
  /* 1010b3d2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b3d3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b3d4 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b3d6 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3d8 je 0x1010b441 */ if (ZF_) goto L_1010b441;
  /* 1010b3da mov dword ptr [ebp - 0x20], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(0x1u); }
L_1010b3e1:;
  /* 1010b3e1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b3e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b3e3 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3e6 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3e9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010b3eb push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3ee call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b3f4u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b3f4u, 0x1010b3eeu); LOADALL; }
  /* 1010b3f4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b3f6 je 0x1010b409 */ if (ZF_) goto L_1010b409;
  /* 1010b3f8 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b3fb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b3fc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b3fd push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b400 call dword ptr [0x1010d0f0] */ { const u32 m_ = (u32)(0x1010d0f0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b406u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b406u, 0x1010b400u); LOADALL; }
  /* 1010b406 mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
L_1010b409:;
  /* 1010b409 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b40d je 0x1010b416 */ if (ZF_) goto L_1010b416;
  /* 1010b40f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b410 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b415u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b410u); RETCHK(0x1010b415u, 0x1010b410u); LOADALL;
  /* 1010b415 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b416:;
  /* 1010b416 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 1010b419 jmp 0x1010b489 */ goto L_1010b489;
L_1010b441:;
  /* 1010b441 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b443 jmp 0x1010b489 */ goto L_1010b489;
L_1010b489:;
  /* 1010b489 lea esp, [ebp - 0x38] */ esp = (u32)((u32)(ebp + 0xffffffc8u));
  /* 1010b48c call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b491u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b48cu); RETCHK(0x1010b491u, 0x1010b48cu); LOADALL;
  /* 1010b491 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b520(CPU *c) {
  NATIVE_HOOK(0x1010b520u) REGS; LOADALL;
L_1010b520:;
  /* 1010b520 push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 1010b522 push 0x1010e3d0 */ { u32 v_ = 0x1010e3d0u; esp -= 4; M32(esp) = v_; }
  /* 1010b527 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010b52cu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010b527u); RETCHK(0x1010b52cu, 0x1010b527u); LOADALL;
  /* 1010b52c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010b52e cmp dword ptr [0x10121074], ebx */ { const u32 m_ = (u32)(0x10121074u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b534 jne 0x1010b56e */ if (!ZF_) goto L_1010b56e;
  /* 1010b536 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b537 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b538 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010b53a inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b53b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b53c push 0x1010e3b8 */ { u32 v_ = 0x1010e3b8u; esp -= 4; M32(esp) = v_; }
  /* 1010b541 push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 1010b546 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b547 call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b54du; SAVEALL; call_ind(c, t_); RETCHK(0x1010b54du, 0x1010b547u); LOADALL; }
  /* 1010b54d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b54f je 0x1010b559 */ if (ZF_) goto L_1010b559;
  /* 1010b551 mov dword ptr [0x10121074], esi */ { const u32 m_ = (u32)(0x10121074u); M32(m_) = (u32)(esi); }
  /* 1010b557 jmp 0x1010b56e */ goto L_1010b56e;
L_1010b559:;
  /* 1010b559 call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b55fu; SAVEALL; call_ind(c, t_); RETCHK(0x1010b55fu, 0x1010b559u); LOADALL; }
  /* 1010b55f cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b562 jne 0x1010b56e */ if (!ZF_) goto L_1010b56e;
  /* 1010b564 mov dword ptr [0x10121074], 2 */ { const u32 m_ = (u32)(0x10121074u); M32(m_) = (u32)(0x2u); }
L_1010b56e:;
  /* 1010b56e cmp dword ptr [ebp + 0x14], ebx */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b571 jle 0x1010b58e */ if ((ZF_|LT_)) goto L_1010b58e;
  /* 1010b573 mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1010b576 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
L_1010b579:;
  /* 1010b579 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b57a cmp byte ptr [eax], bl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010b57c je 0x1010b586 */ if (ZF_) goto L_1010b586;
  /* 1010b57e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b57f cmp ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b581 jne 0x1010b579 */ if (!ZF_) goto L_1010b579;
  /* 1010b583 or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1010b586:;
  /* 1010b586 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b589 sub eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b58b add dword ptr [ebp + 0x14], eax */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
L_1010b58e:;
  /* 1010b58e mov eax, dword ptr [0x10121074] */ { const u32 m_ = (u32)(0x10121074u); eax = (u32)(M32(m_)); }
  /* 1010b593 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b596 je 0x1010b778 */ if (ZF_) goto L_1010b778;
  /* 1010b59c cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b59e je 0x1010b778 */ if (ZF_) goto L_1010b778;
  /* 1010b5a4 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b5a7 jne 0x1010b7ab */ if (!ZF_) goto L_1010b7ab;
  /* 1010b5ad xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010b5af mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 1010b5b2 mov dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(ebx); }
  /* 1010b5b5 mov dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(ebx); }
  /* 1010b5b8 cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b5bb jne 0x1010b5c5 */ if (!ZF_) goto L_1010b5c5;
  /* 1010b5bd mov eax, dword ptr [0x10121044] */ { const u32 m_ = (u32)(0x10121044u); eax = (u32)(M32(m_)); }
  /* 1010b5c2 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_1010b5c5:;
  /* 1010b5c5 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b5c6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b5c7 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b5ca push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b5cd xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b5cf cmp dword ptr [ebp + 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0x24u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b5d2 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 1010b5d5 lea eax, [eax*8 + 1] */ eax = (u32)((u32)(eax * 8u + 0x1u));
  /* 1010b5dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b5dd push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b5e0 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b5e6u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b5e6u, 0x1010b5e0u); LOADALL; }
  /* 1010b5e6 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b5e8 mov dword ptr [ebp - 0x30], esi */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(esi); }
  /* 1010b5eb cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b5ed je 0x1010b7ab */ if (ZF_) goto L_1010b7ab;
  /* 1010b5f3 mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 1010b5fa lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1010b5fd add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b600 and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b603 call 0x10105720 */ esp -= 4; M32(esp) = 0x1010b608u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010b603u); RETCHK(0x1010b608u, 0x1010b603u); LOADALL;
  /* 1010b608 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010b60b mov eax, esp */ { eax = (u32)(esp); }
  /* 1010b60d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010b610 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b614 jmp 0x1010b631 */ goto L_1010b631;
L_1010b631:;
  /* 1010b631 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b634 jne 0x1010b652 */ if (!ZF_) goto L_1010b652;
  /* 1010b636 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1010b639 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b63a call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b63fu; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b63au); RETCHK(0x1010b63fu, 0x1010b63au); LOADALL;
  /* 1010b63f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b640 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010b643 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b645 je 0x1010b7ab */ if (ZF_) goto L_1010b7ab;
  /* 1010b64b mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_1010b652:;
  /* 1010b652 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b653 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b656 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b659 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b65c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010b65e push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b661 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b667u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b667u, 0x1010b661u); LOADALL; }
  /* 1010b667 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b669 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b66f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b670 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b671 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b672 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b675 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b678 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b67b call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b681u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b681u, 0x1010b67bu); LOADALL; }
  /* 1010b681 mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b683 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 1010b686 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b688 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b68e test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010b692 je 0x1010b6c1 */ if (ZF_) goto L_1010b6c1;
  /* 1010b694 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b697 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b69d cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b6a0 jg 0x1010b755 */ if (!(ZF_|LT_)) goto L_1010b755;
  /* 1010b6a6 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6a9 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6ac push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b6ad push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b6 call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b6bcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010b6bcu, 0x1010b6b6u); LOADALL; }
  /* 1010b6bc jmp 0x1010b755 */ goto L_1010b755;
L_1010b6c1:;
  /* 1010b6c1 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 1010b6c8 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 1010b6cb add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b6ce and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b6d1 call 0x10105720 */ esp -= 4; M32(esp) = 0x1010b6d6u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010b6d1u); RETCHK(0x1010b6d6u, 0x1010b6d1u); LOADALL;
  /* 1010b6d6 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010b6d9 mov eax, esp */ { eax = (u32)(esp); }
  /* 1010b6db mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010b6de or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b6e2 jmp 0x1010b6ff */ goto L_1010b6ff;
L_1010b6ff:;
  /* 1010b6ff cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b702 jne 0x1010b71c */ if (!ZF_) goto L_1010b71c;
  /* 1010b704 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 1010b707 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b708 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b70du; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b708u); RETCHK(0x1010b70du, 0x1010b708u); LOADALL;
  /* 1010b70d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b70e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010b711 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b713 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b715 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_1010b71c:;
  /* 1010b71c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b71d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b720 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b721 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b724 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b727 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b72a call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b730u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b730u, 0x1010b72au); LOADALL; }
  /* 1010b730 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b732 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b734 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b735 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b736 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b739 jne 0x1010b73f */ if (!ZF_) goto L_1010b73f;
  /* 1010b73b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73d jmp 0x1010b745 */ goto L_1010b745;
L_1010b73f:;
  /* 1010b73f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b742 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_1010b745:;
  /* 1010b745 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b746 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b749 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b74a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b74d call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b753u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b753u, 0x1010b74du); LOADALL; }
  /* 1010b753 mov edi, eax */ { edi = (u32)(eax); }
L_1010b755:;
  /* 1010b755 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b758 je 0x1010b763 */ if (ZF_) goto L_1010b763;
  /* 1010b75a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b75d call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b762u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b75du); RETCHK(0x1010b762u, 0x1010b75du); LOADALL;
  /* 1010b762 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b763:;
  /* 1010b763 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b766 je 0x1010b771 */ if (ZF_) goto L_1010b771;
  /* 1010b768 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b76b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b770u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b76bu); RETCHK(0x1010b770u, 0x1010b76bu); LOADALL;
  /* 1010b770 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b771:;
  /* 1010b771 mov eax, edi */ { eax = (u32)(edi); }
  /* 1010b773 jmp 0x1010b8d3 */ goto L_1010b8d3;
L_1010b778:;
  /* 1010b778 mov dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(ebx); }
  /* 1010b77b xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010b77d mov dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(ebx); }
  /* 1010b780 cmp dword ptr [ebp + 8], ebx */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b783 jne 0x1010b78d */ if (!ZF_) goto L_1010b78d;
  /* 1010b785 mov eax, dword ptr [0x10121034] */ { const u32 m_ = (u32)(0x10121034u); eax = (u32)(M32(m_)); }
  /* 1010b78a mov dword ptr [ebp + 8], eax */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(eax); }
L_1010b78d:;
  /* 1010b78d cmp dword ptr [ebp + 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b790 jne 0x1010b79a */ if (!ZF_) goto L_1010b79a;
  /* 1010b792 mov eax, dword ptr [0x10121044] */ { const u32 m_ = (u32)(0x10121044u); eax = (u32)(M32(m_)); }
  /* 1010b797 mov dword ptr [ebp + 0x20], eax */ { const u32 m_ = (u32)(ebp + 0x20u); M32(m_) = (u32)(eax); }
L_1010b79a:;
  /* 1010b79a push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b79d call 0x1010c059 */ esp -= 4; M32(esp) = 0x1010b7a2u; SAVEALL; F_1010c059(c); ABI_CHECK(0x1010c059u, 0x1010b79du); RETCHK(0x1010b7a2u, 0x1010b79du); LOADALL;
  /* 1010b7a2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b7a3 mov dword ptr [ebp - 0x40], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(eax); }
  /* 1010b7a6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b7a9 jne 0x1010b7b2 */ if (!ZF_) goto L_1010b7b2;
L_1010b7ab:;
  /* 1010b7ab xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b7ad jmp 0x1010b8d3 */ goto L_1010b8d3;
L_1010b7b2:;
  /* 1010b7b2 cmp eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b7b5 je 0x1010b8a9 */ if (ZF_) goto L_1010b8a9;
  /* 1010b7bb push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b7bc push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b7bd lea ecx, [ebp + 0x14] */ ecx = (u32)((u32)(ebp + 0x14u));
  /* 1010b7c0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010b7c1 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b7c4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b7c5 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b7c8 call 0x1010c09c */ esp -= 4; M32(esp) = 0x1010b7cdu; SAVEALL; F_1010c09c(c); ABI_CHECK(0x1010c09cu, 0x1010b7c8u); RETCHK(0x1010b7cdu, 0x1010b7c8u); LOADALL;
  /* 1010b7cd add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b7d0 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 1010b7d3 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b7d5 je 0x1010b7ab */ if (ZF_) goto L_1010b7ab;
  /* 1010b7d7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b7d8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b7d9 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b7dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b7dd push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b7e0 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b7e3 call dword ptr [0x1010d0f4] */ { const u32 m_ = (u32)(0x1010d0f4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b7e9u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b7e9u, 0x1010b7e3u); LOADALL; }
  /* 1010b7e9 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b7eb mov dword ptr [ebp - 0x24], esi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(esi); }
  /* 1010b7ee cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b7f0 je 0x1010b898 */ if (ZF_) goto L_1010b898;
  /* 1010b7f6 mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1010b7f9 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b7fc and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b7ff call 0x10105720 */ esp -= 4; M32(esp) = 0x1010b804u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010b7ffu); RETCHK(0x1010b804u, 0x1010b7ffu); LOADALL;
  /* 1010b804 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010b807 mov edi, esp */ { edi = (u32)(esp); }
  /* 1010b809 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 1010b80c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b80d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b80e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b80f call 0x1010aea0 */ esp -= 4; M32(esp) = 0x1010b814u; SAVEALL; F_1010aea0(c); ABI_CHECK(0x1010aea0u, 0x1010b80fu); RETCHK(0x1010b814u, 0x1010b80fu); LOADALL;
  /* 1010b814 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b817 jmp 0x1010b829 */ goto L_1010b829;
L_1010b829:;
  /* 1010b829 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b82d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b82f jne 0x1010b854 */ if (!ZF_) goto L_1010b854;
  /* 1010b831 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b834 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b839u; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b834u); RETCHK(0x1010b839u, 0x1010b834u); LOADALL;
  /* 1010b839 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b83a mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b83c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b83e je 0x1010b871 */ if (ZF_) goto L_1010b871;
  /* 1010b840 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b843 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b844 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b845 call 0x1010aea0 */ esp -= 4; M32(esp) = 0x1010b84au; SAVEALL; F_1010aea0(c); ABI_CHECK(0x1010aea0u, 0x1010b845u); RETCHK(0x1010b84au, 0x1010b845u); LOADALL;
  /* 1010b84a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b84d mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1010b854:;
  /* 1010b854 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b857 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b858 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b85b push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b85e push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b861 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b864 call dword ptr [0x1010d0f4] */ { const u32 m_ = (u32)(0x1010d0f4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b86au; SAVEALL; call_ind(c, t_); RETCHK(0x1010b86au, 0x1010b864u); LOADALL; }
  /* 1010b86a mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1010b86d cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b86f jne 0x1010b875 */ if (!ZF_) goto L_1010b875;
L_1010b871:;
  /* 1010b871 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010b873 jmp 0x1010b89b */ goto L_1010b89b;
L_1010b875:;
  /* 1010b875 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b878 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b87b lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 1010b87e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b87f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b880 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b883 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b886 call 0x1010c09c */ esp -= 4; M32(esp) = 0x1010b88bu; SAVEALL; F_1010c09c(c); ABI_CHECK(0x1010c09cu, 0x1010b886u); RETCHK(0x1010b88bu, 0x1010b886u); LOADALL;
  /* 1010b88b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b88e mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b890 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010b892 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1010b894 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010b896 jmp 0x1010b89b */ goto L_1010b89b;
L_1010b898:;
  /* 1010b898 mov esi, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); esi = (u32)(M32(m_)); }
L_1010b89b:;
  /* 1010b89b cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b89e je 0x1010b8c3 */ if (ZF_) goto L_1010b8c3;
  /* 1010b8a0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b8a1 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b8a6u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b8a1u); RETCHK(0x1010b8a6u, 0x1010b8a1u); LOADALL;
  /* 1010b8a6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b8a7 jmp 0x1010b8c3 */ goto L_1010b8c3;
L_1010b8a9:;
  /* 1010b8a9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8ac push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8af push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8b2 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8b5 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8b8 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8bb call dword ptr [0x1010d0f4] */ { const u32 m_ = (u32)(0x1010d0f4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b8c1u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b8c1u, 0x1010b8bbu); LOADALL; }
  /* 1010b8c1 mov esi, eax */ { esi = (u32)(eax); }
L_1010b8c3:;
  /* 1010b8c3 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b8c6 je 0x1010b8d1 */ if (ZF_) goto L_1010b8d1;
  /* 1010b8c8 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8cb call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b8d0u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b8cbu); RETCHK(0x1010b8d0u, 0x1010b8cbu); LOADALL;
  /* 1010b8d0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b8d1:;
  /* 1010b8d1 mov eax, esi */ { eax = (u32)(esi); }
L_1010b8d3:;
  /* 1010b8d3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010b8d6 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b8dbu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b8d6u); RETCHK(0x1010b8dbu, 0x1010b8d6u); LOADALL;
  /* 1010b8db ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b616(CPU *c) {
  NATIVE_HOOK(0x1010b616u) REGS; LOADALL;
L_1010b616:;
  /* 1010b616 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b618 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b619 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b61a(CPU *c) {
  NATIVE_HOOK(0x1010b61au) REGS; LOADALL;
L_1010b61a:;
  /* 1010b61a mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010b61d call 0x1010beee */ esp -= 4; M32(esp) = 0x1010b622u; SAVEALL; F_1010beee(c); ABI_CHECK(0x1010beeeu, 0x1010b61du); RETCHK(0x1010b622u, 0x1010b61du); LOADALL;
  /* 1010b622 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010b624 mov dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ebx); }
  /* 1010b627 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b62b mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 1010b62e mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 1010b631 cmp dword ptr [ebp - 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b634 jne 0x1010b652 */ if (!ZF_) goto L_1010b652;
  /* 1010b636 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1010b639 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b63a call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b63fu; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b63au); RETCHK(0x1010b63fu, 0x1010b63au); LOADALL;
  /* 1010b63f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b640 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010b643 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b645 je 0x1010b7ab */ if (ZF_) goto L_1010b7ab;
  /* 1010b64b mov dword ptr [ebp - 0x38], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(0x1u); }
L_1010b652:;
  /* 1010b652 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b653 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b656 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b659 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b65c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010b65e push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b661 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b667u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b667u, 0x1010b661u); LOADALL; }
  /* 1010b667 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b669 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b66f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b670 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b671 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b672 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b675 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b678 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b67b call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b681u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b681u, 0x1010b67bu); LOADALL; }
  /* 1010b681 mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b683 mov dword ptr [ebp - 0x2c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edi); }
  /* 1010b686 cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b688 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b68e test byte ptr [ebp + 0xd], 4 */ { const u32 m_ = (u32)(ebp + 0xdu); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010b692 je 0x1010b6c1 */ if (ZF_) goto L_1010b6c1;
  /* 1010b694 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b697 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b69d cmp edi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b6a0 jg 0x1010b755 */ if (!(ZF_|LT_)) goto L_1010b755;
  /* 1010b6a6 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6a9 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6ac push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b6ad push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b0 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b3 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b6b6 call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b6bcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010b6bcu, 0x1010b6b6u); LOADALL; }
  /* 1010b6bc jmp 0x1010b755 */ goto L_1010b755;
L_1010b6c1:;
  /* 1010b6c1 mov dword ptr [ebp - 4], 2 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x2u); }
  /* 1010b6c8 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 1010b6cb add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b6ce and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b6d1 call 0x10105720 */ esp -= 4; M32(esp) = 0x1010b6d6u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010b6d1u); RETCHK(0x1010b6d6u, 0x1010b6d1u); LOADALL;
  /* 1010b6d6 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010b6d9 mov eax, esp */ { eax = (u32)(esp); }
  /* 1010b6db mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010b6de or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b6e2 jmp 0x1010b6ff */ goto L_1010b6ff;
L_1010b6ff:;
  /* 1010b6ff cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b702 jne 0x1010b71c */ if (!ZF_) goto L_1010b71c;
  /* 1010b704 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 1010b707 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b708 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b70du; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b708u); RETCHK(0x1010b70du, 0x1010b708u); LOADALL;
  /* 1010b70d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b70e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010b711 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b713 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b715 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_1010b71c:;
  /* 1010b71c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b71d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b720 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b721 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b724 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b727 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b72a call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b730u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b730u, 0x1010b72au); LOADALL; }
  /* 1010b730 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b732 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b734 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b735 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b736 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b739 jne 0x1010b73f */ if (!ZF_) goto L_1010b73f;
  /* 1010b73b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73d jmp 0x1010b745 */ goto L_1010b745;
L_1010b73f:;
  /* 1010b73f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b742 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_1010b745:;
  /* 1010b745 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b746 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b749 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b74a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b74d call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b753u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b753u, 0x1010b74du); LOADALL; }
  /* 1010b753 mov edi, eax */ { edi = (u32)(eax); }
L_1010b755:;
  /* 1010b755 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b758 je 0x1010b763 */ if (ZF_) goto L_1010b763;
  /* 1010b75a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b75d call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b762u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b75du); RETCHK(0x1010b762u, 0x1010b75du); LOADALL;
  /* 1010b762 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b763:;
  /* 1010b763 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b766 je 0x1010b771 */ if (ZF_) goto L_1010b771;
  /* 1010b768 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b76b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b770u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b76bu); RETCHK(0x1010b770u, 0x1010b76bu); LOADALL;
  /* 1010b770 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b771:;
  /* 1010b771 mov eax, edi */ { eax = (u32)(edi); }
  /* 1010b773 jmp 0x1010b8d3 */ goto L_1010b8d3;
L_1010b7ab:;
  /* 1010b7ab xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b7ad jmp 0x1010b8d3 */ goto L_1010b8d3;
L_1010b8d3:;
  /* 1010b8d3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010b8d6 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b8dbu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b8d6u); RETCHK(0x1010b8dbu, 0x1010b8d6u); LOADALL;
  /* 1010b8db ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b6e4(CPU *c) {
  NATIVE_HOOK(0x1010b6e4u) REGS; LOADALL;
L_1010b6e4:;
  /* 1010b6e4 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b6e6 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b6e7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b6e8(CPU *c) {
  NATIVE_HOOK(0x1010b6e8u) REGS; LOADALL;
L_1010b6e8:;
  /* 1010b6e8 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010b6eb call 0x1010beee */ esp -= 4; M32(esp) = 0x1010b6f0u; SAVEALL; F_1010beee(c); ABI_CHECK(0x1010beeeu, 0x1010b6ebu); RETCHK(0x1010b6f0u, 0x1010b6ebu); LOADALL;
  /* 1010b6f0 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010b6f2 mov dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(ebx); }
  /* 1010b6f5 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b6f9 mov edi, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); edi = (u32)(M32(m_)); }
  /* 1010b6fc mov esi, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); esi = (u32)(M32(m_)); }
  /* 1010b6ff cmp dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b702 jne 0x1010b71c */ if (!ZF_) goto L_1010b71c;
  /* 1010b704 lea eax, [edi + edi] */ eax = (u32)((u32)(edi + edi));
  /* 1010b707 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b708 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b70du; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b708u); RETCHK(0x1010b70du, 0x1010b708u); LOADALL;
  /* 1010b70d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b70e mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1010b711 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b713 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b715 mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
L_1010b71c:;
  /* 1010b71c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b71d push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b720 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010b721 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b724 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b727 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b72a call dword ptr [0x1010d0f8] */ { const u32 m_ = (u32)(0x1010d0f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b730u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b730u, 0x1010b72au); LOADALL; }
  /* 1010b730 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010b732 je 0x1010b755 */ if (ZF_) goto L_1010b755;
  /* 1010b734 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b735 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b736 cmp dword ptr [ebp + 0x1c], ebx */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b739 jne 0x1010b73f */ if (!ZF_) goto L_1010b73f;
  /* 1010b73b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b73d jmp 0x1010b745 */ goto L_1010b745;
L_1010b73f:;
  /* 1010b73f push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b742 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_1010b745:;
  /* 1010b745 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b746 push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b749 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b74a push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b74d call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b753u; SAVEALL; call_ind(c, t_); RETCHK(0x1010b753u, 0x1010b74du); LOADALL; }
  /* 1010b753 mov edi, eax */ { edi = (u32)(eax); }
L_1010b755:;
  /* 1010b755 cmp dword ptr [ebp - 0x34], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b758 je 0x1010b763 */ if (ZF_) goto L_1010b763;
  /* 1010b75a push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b75d call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b762u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b75du); RETCHK(0x1010b762u, 0x1010b75du); LOADALL;
  /* 1010b762 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b763:;
  /* 1010b763 cmp dword ptr [ebp - 0x38], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b766 je 0x1010b771 */ if (ZF_) goto L_1010b771;
  /* 1010b768 push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b76b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b770u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b76bu); RETCHK(0x1010b770u, 0x1010b76bu); LOADALL;
  /* 1010b770 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b771:;
  /* 1010b771 mov eax, edi */ { eax = (u32)(edi); }
  /* 1010b773 jmp 0x1010b8d3 */ goto L_1010b8d3;
L_1010b8d3:;
  /* 1010b8d3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010b8d6 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b8dbu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b8d6u); RETCHK(0x1010b8dbu, 0x1010b8d6u); LOADALL;
  /* 1010b8db ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b819(CPU *c) {
  NATIVE_HOOK(0x1010b819u) REGS; LOADALL;
L_1010b819:;
  /* 1010b819 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b81b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010b81c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b81d(CPU *c) {
  NATIVE_HOOK(0x1010b81du) REGS; LOADALL;
L_1010b81d:;
  /* 1010b81d mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010b820 call 0x1010beee */ esp -= 4; M32(esp) = 0x1010b825u; SAVEALL; F_1010beee(c); ABI_CHECK(0x1010beeeu, 0x1010b820u); RETCHK(0x1010b825u, 0x1010b820u); LOADALL;
  /* 1010b825 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010b827 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010b829 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010b82d cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b82f jne 0x1010b854 */ if (!ZF_) goto L_1010b854;
  /* 1010b831 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b834 call 0x10106108 */ esp -= 4; M32(esp) = 0x1010b839u; SAVEALL; F_10106108(c); ABI_CHECK(0x10106108u, 0x1010b834u); RETCHK(0x1010b839u, 0x1010b834u); LOADALL;
  /* 1010b839 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b83a mov edi, eax */ { edi = (u32)(eax); }
  /* 1010b83c cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b83e je 0x1010b871 */ if (ZF_) goto L_1010b871;
  /* 1010b840 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b843 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010b844 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b845 call 0x1010aea0 */ esp -= 4; M32(esp) = 0x1010b84au; SAVEALL; F_1010aea0(c); ABI_CHECK(0x1010aea0u, 0x1010b845u); RETCHK(0x1010b84au, 0x1010b845u); LOADALL;
  /* 1010b84a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b84d mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1010b854:;
  /* 1010b854 push dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b857 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b858 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b85b push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b85e push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b861 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b864 call dword ptr [0x1010d0f4] */ { const u32 m_ = (u32)(0x1010d0f4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010b86au; SAVEALL; call_ind(c, t_); RETCHK(0x1010b86au, 0x1010b864u); LOADALL; }
  /* 1010b86a mov dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(eax); }
  /* 1010b86d cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b86f jne 0x1010b875 */ if (!ZF_) goto L_1010b875;
L_1010b871:;
  /* 1010b871 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010b873 jmp 0x1010b89b */ goto L_1010b89b;
L_1010b875:;
  /* 1010b875 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b878 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b87b lea eax, [ebp - 0x24] */ eax = (u32)((u32)(ebp + 0xffffffdcu));
  /* 1010b87e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010b87f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b880 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b883 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b886 call 0x1010c09c */ esp -= 4; M32(esp) = 0x1010b88bu; SAVEALL; F_1010c09c(c); ABI_CHECK(0x1010c09cu, 0x1010b886u); RETCHK(0x1010b88bu, 0x1010b886u); LOADALL;
  /* 1010b88b add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010b88e mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b890 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010b892 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1010b894 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010b896 jmp 0x1010b89b */ goto L_1010b89b;
L_1010b89b:;
  /* 1010b89b cmp dword ptr [ebp - 0x3c], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b89e je 0x1010b8c3 */ if (ZF_) goto L_1010b8c3;
  /* 1010b8a0 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010b8a1 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b8a6u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b8a1u); RETCHK(0x1010b8a6u, 0x1010b8a1u); LOADALL;
  /* 1010b8a6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b8a7 jmp 0x1010b8c3 */ goto L_1010b8c3;
L_1010b8c3:;
  /* 1010b8c3 cmp dword ptr [ebp - 0x28], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b8c6 je 0x1010b8d1 */ if (ZF_) goto L_1010b8d1;
  /* 1010b8c8 push dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010b8cb call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010b8d0u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010b8cbu); RETCHK(0x1010b8d0u, 0x1010b8cbu); LOADALL;
  /* 1010b8d0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010b8d1:;
  /* 1010b8d1 mov eax, esi */ { eax = (u32)(esi); }
  /* 1010b8d3 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010b8d6 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010b8dbu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010b8d6u); RETCHK(0x1010b8dbu, 0x1010b8d6u); LOADALL;
  /* 1010b8db ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b8dc(CPU *c) {
  NATIVE_HOOK(0x1010b8dcu) REGS; LOADALL;
L_1010b8dc:;
  /* 1010b8dc mov ecx, dword ptr [0x10110304] */ { const u32 m_ = (u32)(0x10110304u); ecx = (u32)(M32(m_)); }
  /* 1010b8e2 mov eax, edx */ { eax = (u32)(edx); }
  /* 1010b8e4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_1010b8e5:;
  /* 1010b8e5 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b8e8 je 0x1010b8f7 */ if (ZF_) goto L_1010b8f7;
  /* 1010b8ea lea edi, [ecx + ecx*2] */ edi = (u32)((u32)(ecx + ecx * 2u));
  /* 1010b8ed add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b8f0 lea edi, [edx + edi*4] */ edi = (u32)((u32)(edx + edi * 4u));
  /* 1010b8f3 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b8f5 jb 0x1010b8e5 */ if (CF_) goto L_1010b8e5;
L_1010b8f7:;
  /* 1010b8f7 lea ecx, [ecx + ecx*2] */ ecx = (u32)((u32)(ecx + ecx * 2u));
  /* 1010b8fa lea ecx, [edx + ecx*4] */ ecx = (u32)((u32)(edx + ecx * 4u));
  /* 1010b8fd cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b8ff pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010b900 jae 0x1010b907 */ if (!CF_) goto L_1010b907;
  /* 1010b902 cmp dword ptr [eax + 4], esi */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b905 je 0x1010b909 */ if (ZF_) goto L_1010b909;
L_1010b907:;
  /* 1010b907 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010b909:;
  /* 1010b909 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010b90a(CPU *c) {
  NATIVE_HOOK(0x1010b90au) REGS; LOADALL;
L_1010b90a:;
  /* 1010b90a push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1010b90c push 0x1010e3f8 */ { u32 v_ = 0x1010e3f8u; esp -= 4; M32(esp) = v_; }
  /* 1010b911 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010b916u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010b911u); RETCHK(0x1010b916u, 0x1010b911u); LOADALL;
  /* 1010b916 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010b918 mov dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(ecx); }
  /* 1010b91b mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010b91e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b91f dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b920 je 0x1010b98c */ if (ZF_) goto L_1010b98c;
  /* 1010b922 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b923 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b924 je 0x1010b96c */ if (ZF_) goto L_1010b96c;
  /* 1010b926 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b929 je 0x1010b96c */ if (ZF_) goto L_1010b96c;
  /* 1010b92b sub eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b92e je 0x1010b96c */ if (ZF_) goto L_1010b96c;
  /* 1010b930 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b933 je 0x1010b95f */ if (ZF_) goto L_1010b95f;
  /* 1010b935 sub eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010b938 je 0x1010b952 */ if (ZF_) goto L_1010b952;
  /* 1010b93a dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010b93b je 0x1010b945 */ if (ZF_) goto L_1010b945;
  /* 1010b93d or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010b940 jmp 0x1010ba7d */ goto L_1010ba7d;
L_1010b945:;
  /* 1010b945 mov esi, 0x10121080 */ { esi = (u32)(0x10121080u); }
  /* 1010b94a mov edi, dword ptr [0x10121080] */ { const u32 m_ = (u32)(0x10121080u); edi = (u32)(M32(m_)); }
  /* 1010b950 jmp 0x1010b997 */ goto L_1010b997;
L_1010b952:;
  /* 1010b952 mov esi, 0x1012107c */ { esi = (u32)(0x1012107cu); }
  /* 1010b957 mov edi, dword ptr [0x1012107c] */ { const u32 m_ = (u32)(0x1012107cu); edi = (u32)(M32(m_)); }
  /* 1010b95d jmp 0x1010b997 */ goto L_1010b997;
L_1010b95f:;
  /* 1010b95f mov esi, 0x10121084 */ { esi = (u32)(0x10121084u); }
  /* 1010b964 mov edi, dword ptr [0x10121084] */ { const u32 m_ = (u32)(0x10121084u); edi = (u32)(M32(m_)); }
  /* 1010b96a jmp 0x1010b997 */ goto L_1010b997;
L_1010b96c:;
  /* 1010b96c call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010b971u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010b96cu); RETCHK(0x1010b971u, 0x1010b96cu); LOADALL;
  /* 1010b971 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1010b973 mov dword ptr [ebp - 0x24], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(ebx); }
  /* 1010b976 mov edx, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); edx = (u32)(M32(m_)); }
  /* 1010b979 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010b97c call 0x1010b8dc */ esp -= 4; M32(esp) = 0x1010b981u; SAVEALL; F_1010b8dc(c); ABI_CHECK(0x1010b8dcu, 0x1010b97cu); RETCHK(0x1010b981u, 0x1010b97cu); LOADALL;
  /* 1010b981 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010b983 add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1010b986 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 1010b988 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010b98a jmp 0x1010b9a1 */ goto L_1010b9a1;
L_1010b98c:;
  /* 1010b98c mov esi, 0x10121078 */ { esi = (u32)(0x10121078u); }
  /* 1010b991 mov edi, dword ptr [0x10121078] */ { const u32 m_ = (u32)(0x10121078u); edi = (u32)(M32(m_)); }
L_1010b997:;
  /* 1010b997 mov dword ptr [ebp - 0x1c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(0x1u); }
  /* 1010b99e mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
L_1010b9a1:;
  /* 1010b9a1 mov dword ptr [ebp - 0x20], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(edi); }
  /* 1010b9a4 cmp edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9a7 je 0x1010ba7b */ if (ZF_) goto L_1010ba7b;
  /* 1010b9ad cmp edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9af jne 0x1010b9b8 */ if (!ZF_) goto L_1010b9b8;
  /* 1010b9b1 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1010b9b3 call 0x10107bbc */ esp -= 4; M32(esp) = 0x1010b9b8u; SAVEALL; F_10107bbc(c); ABI_CHECK(0x10107bbcu, 0x1010b9b3u); RETCHK(0x1010b9b8u, 0x1010b9b3u); LOADALL;
L_1010b9b8:;
  /* 1010b9b8 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9bb je 0x1010b9c6 */ if (ZF_) goto L_1010b9c6;
  /* 1010b9bd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010b9be call 0x101077cb */ esp -= 4; M32(esp) = 0x1010b9c3u; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010b9beu); RETCHK(0x1010b9c3u, 0x1010b9beu); LOADALL;
  /* 1010b9c3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010b9c4 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1010b9c6:;
  /* 1010b9c6 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 1010b9c9 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010b9cc cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9cf je 0x1010b9db */ if (ZF_) goto L_1010b9db;
  /* 1010b9d1 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9d4 je 0x1010b9db */ if (ZF_) goto L_1010b9db;
  /* 1010b9d6 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9d9 jne 0x1010b9f6 */ if (!ZF_) goto L_1010b9f6;
L_1010b9db:;
  /* 1010b9db mov edx, dword ptr [ebx + 0x58] */ { const u32 m_ = (u32)(ebx + 0x58u); edx = (u32)(M32(m_)); }
  /* 1010b9de mov dword ptr [ebp - 0x2c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edx); }
  /* 1010b9e1 mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 1010b9e4 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9e7 jne 0x1010ba22 */ if (!ZF_) goto L_1010ba22;
  /* 1010b9e9 mov edx, dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); edx = (u32)(M32(m_)); }
  /* 1010b9ec mov dword ptr [ebp - 0x30], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(edx); }
  /* 1010b9ef mov dword ptr [ebx + 0x5c], 0x8c */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(0x8cu); }
L_1010b9f6:;
  /* 1010b9f6 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010b9f9 jne 0x1010ba22 */ if (!ZF_) goto L_1010ba22;
  /* 1010b9fb mov eax, dword ptr [0x101102f8] */ { const u32 m_ = (u32)(0x101102f8u); eax = (u32)(M32(m_)); }
L_1010ba00:;
  /* 1010ba00 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 1010ba03 mov edx, dword ptr [0x101102fc] */ { const u32 m_ = (u32)(0x101102fcu); edx = (u32)(M32(m_)); }
  /* 1010ba09 mov esi, dword ptr [0x101102f8] */ { const u32 m_ = (u32)(0x101102f8u); esi = (u32)(M32(m_)); }
  /* 1010ba0f add edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 1010ba11 cmp eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba13 jge 0x1010ba24 */ if (!LT_) goto L_1010ba24;
  /* 1010ba15 lea edx, [eax + eax*2] */ edx = (u32)((u32)(eax + eax * 2u));
  /* 1010ba18 mov esi, dword ptr [ebx + 0x54] */ { const u32 m_ = (u32)(ebx + 0x54u); esi = (u32)(M32(m_)); }
  /* 1010ba1b mov dword ptr [esi + edx*4 + 8], ecx */ { const u32 m_ = (u32)(esi + edx * 4u + 0x8u); M32(m_) = (u32)(ecx); }
  /* 1010ba1f inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010ba20 jmp 0x1010ba00 */ goto L_1010ba00;
L_1010ba22:;
  /* 1010ba22 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
L_1010ba24:;
  /* 1010ba24 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010ba28 call 0x1010ba45 */ esp -= 4; M32(esp) = 0x1010ba2du; SAVEALL; F_1010ba45(c); ABI_CHECK(0x1010ba45u, 0x1010ba28u); RETCHK(0x1010ba2du, 0x1010ba28u); LOADALL;
  /* 1010ba2d cmp dword ptr [ebp + 8], 8 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba31 jne 0x1010ba52 */ if (!ZF_) goto L_1010ba52;
  /* 1010ba33 push dword ptr [ebx + 0x5c] */ { const u32 m_ = (u32)(ebx + 0x5cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010ba36 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1010ba38 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x1010ba3au; SAVEALL; call_ind(c, t_); RETCHK(0x1010ba3au, 0x1010ba38u); LOADALL; }
  /* 1010ba3a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ba3b jmp 0x1010ba57 */ goto L_1010ba57;
L_1010ba52:;
  /* 1010ba52 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010ba55 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x1010ba57u; SAVEALL; call_ind(c, t_); RETCHK(0x1010ba57u, 0x1010ba55u); LOADALL; }
L_1010ba57:;
  /* 1010ba57 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010ba58 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010ba5b cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba5e je 0x1010ba6a */ if (ZF_) goto L_1010ba6a;
  /* 1010ba60 cmp eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba63 je 0x1010ba6a */ if (ZF_) goto L_1010ba6a;
  /* 1010ba65 cmp eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba68 jne 0x1010ba7b */ if (!ZF_) goto L_1010ba7b;
L_1010ba6a:;
  /* 1010ba6a mov ecx, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); ecx = (u32)(M32(m_)); }
  /* 1010ba6d mov dword ptr [ebx + 0x58], ecx */ { const u32 m_ = (u32)(ebx + 0x58u); M32(m_) = (u32)(ecx); }
  /* 1010ba70 cmp eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba73 jne 0x1010ba7b */ if (!ZF_) goto L_1010ba7b;
  /* 1010ba75 mov eax, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); eax = (u32)(M32(m_)); }
  /* 1010ba78 mov dword ptr [ebx + 0x5c], eax */ { const u32 m_ = (u32)(ebx + 0x5cu); M32(m_) = (u32)(eax); }
L_1010ba7b:;
  /* 1010ba7b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010ba7d:;
  /* 1010ba7d call 0x10107387 */ esp -= 4; M32(esp) = 0x1010ba82u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010ba7du); RETCHK(0x1010ba82u, 0x1010ba7du); LOADALL;
  /* 1010ba82 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ba3d(CPU *c) {
  NATIVE_HOOK(0x1010ba3du) REGS; LOADALL;
L_1010ba3d:;
  /* 1010ba3d mov edi, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); edi = (u32)(M32(m_)); }
  /* 1010ba40 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 1010ba43 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1010ba45 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba48 je 0x1010ba51 */ if (ZF_) goto L_1010ba51;
  /* 1010ba4a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010ba4b call 0x10107716 */ esp -= 4; M32(esp) = 0x1010ba50u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010ba4bu); RETCHK(0x1010ba50u, 0x1010ba4bu); LOADALL;
  /* 1010ba50 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010ba51:;
  /* 1010ba51 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ba45(CPU *c) {
  NATIVE_HOOK(0x1010ba45u) REGS; LOADALL;
L_1010ba45:;
  /* 1010ba45 cmp dword ptr [ebp - 0x1c], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba48 je 0x1010ba51 */ if (ZF_) goto L_1010ba51;
  /* 1010ba4a push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010ba4b call 0x10107716 */ esp -= 4; M32(esp) = 0x1010ba50u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010ba4bu); RETCHK(0x1010ba50u, 0x1010ba4bu); LOADALL;
  /* 1010ba50 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010ba51:;
  /* 1010ba51 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010ba83(CPU *c) {
  NATIVE_HOOK(0x1010ba83u) REGS; LOADALL;
L_1010ba83:;
  /* 1010ba83 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1010ba87 cmp ecx, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010ba8d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010ba8e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010ba8f jae 0x1010bae9 */ if (!CF_) goto L_1010bae9;
  /* 1010ba91 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 1010ba93 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010ba96 lea edi, [eax*4 + 0x10122400] */ edi = (u32)((u32)(eax * 4u + 0x10122400u));
  /* 1010ba9d mov eax, ecx */ { eax = (u32)(ecx); }
  /* 1010ba9f and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010baa2 lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010baa5 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010baa7 shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010baaa add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010baac test byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bab0 je 0x1010bae9 */ if (ZF_) goto L_1010bae9;
  /* 1010bab2 cmp dword ptr [eax], -1 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bab5 je 0x1010bae9 */ if (ZF_) goto L_1010bae9;
  /* 1010bab7 cmp dword ptr [0x10120cb8], 1 */ { const u32 m_ = (u32)(0x10120cb8u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010babe jne 0x1010badf */ if (!ZF_) goto L_1010badf;
  /* 1010bac0 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bac2 sub ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010bac4 je 0x1010bad6 */ if (ZF_) goto L_1010bad6;
  /* 1010bac6 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010bac7 je 0x1010bad1 */ if (ZF_) goto L_1010bad1;
  /* 1010bac9 dec ecx */ { u32 a_ = ecx; u32 r_ = (a_ - 1u) & 0xffffffffu; ecx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010baca jne 0x1010badf */ if (!ZF_) goto L_1010badf;
  /* 1010bacc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bacd push -0xc */ { u32 v_ = 0xfffffff4u; esp -= 4; M32(esp) = v_; }
  /* 1010bacf jmp 0x1010bad9 */ goto L_1010bad9;
L_1010bad1:;
  /* 1010bad1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bad2 push -0xb */ { u32 v_ = 0xfffffff5u; esp -= 4; M32(esp) = v_; }
  /* 1010bad4 jmp 0x1010bad9 */ goto L_1010bad9;
L_1010bad6:;
  /* 1010bad6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bad7 push -0xa */ { u32 v_ = 0xfffffff6u; esp -= 4; M32(esp) = v_; }
L_1010bad9:;
  /* 1010bad9 call dword ptr [0x1010d0fc] */ { const u32 m_ = (u32)(0x1010d0fcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010badfu; SAVEALL; call_ind(c, t_); RETCHK(0x1010badfu, 0x1010bad9u); LOADALL; }
L_1010badf:;
  /* 1010badf mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010bae1 or dword ptr [esi + eax], 0xffffffff */ { const u32 m_ = (u32)(esi + eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bae5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bae7 jmp 0x1010baff */ goto L_1010baff;
L_1010bae9:;
  /* 1010bae9 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010baeeu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010bae9u); RETCHK(0x1010baeeu, 0x1010bae9u); LOADALL;
  /* 1010baee mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010baf4 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010baf9u; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010baf4u); RETCHK(0x1010baf9u, 0x1010baf4u); LOADALL;
  /* 1010baf9 and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bafc or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010baff:;
  /* 1010baff pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010bb00 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bb01 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bb02(CPU *c) {
  NATIVE_HOOK(0x1010bb02u) REGS; LOADALL;
L_1010bb02:;
  /* 1010bb02 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010bb06 cmp eax, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bb0c jae 0x1010bb2c */ if (!CF_) goto L_1010bb2c;
  /* 1010bb0e mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010bb10 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bb13 sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010bb16 mov ecx, dword ptr [ecx*4 + 0x10122400] */ { const u32 m_ = (u32)(ecx * 4u + 0x10122400u); ecx = (u32)(M32(m_)); }
  /* 1010bb1d lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010bb20 lea eax, [ecx + eax*4] */ eax = (u32)((u32)(ecx + eax * 4u));
  /* 1010bb23 test byte ptr [eax + 4], 1 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bb27 je 0x1010bb2c */ if (ZF_) goto L_1010bb2c;
  /* 1010bb29 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1010bb2b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010bb2c:;
  /* 1010bb2c call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010bb31u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010bb2cu); RETCHK(0x1010bb31u, 0x1010bb2cu); LOADALL;
  /* 1010bb31 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010bb37 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010bb3cu; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010bb37u); RETCHK(0x1010bb3cu, 0x1010bb37u); LOADALL;
  /* 1010bb3c and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bb3f or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bb42 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bb43(CPU *c) {
  NATIVE_HOOK(0x1010bb43u) REGS; LOADALL;
L_1010bb43:;
  /* 1010bb43 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1010bb45 push 0x1010e408 */ { u32 v_ = 0x1010e408u; esp -= 4; M32(esp) = v_; }
  /* 1010bb4a call 0x1010734c */ esp -= 4; M32(esp) = 0x1010bb4fu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010bb4au); RETCHK(0x1010bb4fu, 0x1010bb4au); LOADALL;
  /* 1010bb4f mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1010bb52 mov ecx, edi */ { ecx = (u32)(edi); }
  /* 1010bb54 sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010bb57 mov eax, edi */ { eax = (u32)(edi); }
  /* 1010bb59 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bb5c lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010bb5f mov ecx, dword ptr [ecx*4 + 0x10122400] */ { const u32 m_ = (u32)(ecx * 4u + 0x10122400u); ecx = (u32)(M32(m_)); }
  /* 1010bb66 lea esi, [ecx + eax*4] */ esi = (u32)((u32)(ecx + eax * 4u));
  /* 1010bb69 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010bb6b cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bb6e jne 0x1010bbb1 */ if (!ZF_) goto L_1010bbb1;
  /* 1010bb70 push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 1010bb72 call 0x101077cb */ esp -= 4; M32(esp) = 0x1010bb77u; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010bb72u); RETCHK(0x1010bb77u, 0x1010bb72u); LOADALL;
  /* 1010bb77 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bb78 mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1010bb7b cmp dword ptr [esi + 8], ebx */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bb7e jne 0x1010bba8 */ if (!ZF_) goto L_1010bba8;
  /* 1010bb80 push 0xfa0 */ { u32 v_ = 0xfa0u; esp -= 4; M32(esp) = v_; }
  /* 1010bb85 lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 1010bb88 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bb89 call 0x1010a6fb */ esp -= 4; M32(esp) = 0x1010bb8eu; SAVEALL; F_1010a6fb(c); ABI_CHECK(0x1010a6fbu, 0x1010bb89u); RETCHK(0x1010bb8eu, 0x1010bb89u); LOADALL;
  /* 1010bb8e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bb8f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bb90 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bb92 jne 0x1010bba5 */ if (!ZF_) goto L_1010bba5;
  /* 1010bb94 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 1010bb96 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 1010bb99 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bb9a call 0x10105632 */ esp -= 4; M32(esp) = 0x1010bb9fu; SAVEALL; F_10105632(c); ABI_CHECK(0x10105632u, 0x1010bb9au); RETCHK(0x1010bb9fu, 0x1010bb9au); LOADALL;
  /* 1010bb9f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bba0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bba1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bba3 jmp 0x1010bbd1 */ goto L_1010bbd1;
L_1010bba5:;
  /* 1010bba5 inc dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010bba8:;
  /* 1010bba8 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bbac call 0x1010bbda */ esp -= 4; M32(esp) = 0x1010bbb1u; SAVEALL; F_1010bbda(c); ABI_CHECK(0x1010bbdau, 0x1010bbacu); RETCHK(0x1010bbb1u, 0x1010bbacu); LOADALL;
L_1010bbb1:;
  /* 1010bbb1 mov eax, edi */ { eax = (u32)(edi); }
  /* 1010bbb3 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010bbb6 and edi, 0x1f */ { u32 a_ = edi, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010bbb9 lea ecx, [edi + edi*8] */ ecx = (u32)((u32)(edi + edi * 8u));
  /* 1010bbbc mov eax, dword ptr [eax*4 + 0x10122400] */ { const u32 m_ = (u32)(eax * 4u + 0x10122400u); eax = (u32)(M32(m_)); }
  /* 1010bbc3 lea eax, [eax + ecx*4 + 0xc] */ eax = (u32)((u32)(eax + ecx * 4u + 0xcu));
  /* 1010bbc7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bbc8 call dword ptr [0x1010d06c] */ { const u32 m_ = (u32)(0x1010d06cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bbceu; SAVEALL; call_ind(c, t_); RETCHK(0x1010bbceu, 0x1010bbc8u); LOADALL; }
  /* 1010bbce xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bbd0 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010bbd1:;
  /* 1010bbd1 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010bbd6u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010bbd1u); RETCHK(0x1010bbd6u, 0x1010bbd1u); LOADALL;
  /* 1010bbd6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bbd7(CPU *c) {
  NATIVE_HOOK(0x1010bbd7u) REGS; LOADALL;
L_1010bbd7:;
  /* 1010bbd7 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 1010bbda push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 1010bbdc call 0x10107716 */ esp -= 4; M32(esp) = 0x1010bbe1u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010bbdcu); RETCHK(0x1010bbe1u, 0x1010bbdcu); LOADALL;
  /* 1010bbe1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bbe2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bbda(CPU *c) {
  NATIVE_HOOK(0x1010bbdau) REGS; LOADALL;
L_1010bbda:;
  /* 1010bbda push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 1010bbdc call 0x10107716 */ esp -= 4; M32(esp) = 0x1010bbe1u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010bbdcu); RETCHK(0x1010bbe1u, 0x1010bbdcu); LOADALL;
  /* 1010bbe1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bbe2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bbe3(CPU *c) {
  NATIVE_HOOK(0x1010bbe3u) REGS; LOADALL;
L_1010bbe3:;
  /* 1010bbe3 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010bbe7 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010bbe9 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bbec sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1010bbef mov ecx, dword ptr [ecx*4 + 0x10122400] */ { const u32 m_ = (u32)(ecx * 4u + 0x10122400u); ecx = (u32)(M32(m_)); }
  /* 1010bbf6 lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 1010bbf9 lea eax, [ecx + eax*4 + 0xc] */ eax = (u32)((u32)(ecx + eax * 4u + 0xcu));
  /* 1010bbfd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bbfe call dword ptr [0x1010d068] */ { const u32 m_ = (u32)(0x1010d068u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bc04u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bc04u, 0x1010bbfeu); LOADALL; }
  /* 1010bc04 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bc05(CPU *c) {
  NATIVE_HOOK(0x1010bc05u) REGS; LOADALL;
L_1010bc05:;
  /* 1010bc05 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010bc06 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010bc08 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010bc09 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010bc0a mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010bc0d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bc0e mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010bc11 mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 1010bc14 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1010bc17 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bc18 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bc19 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1010bc1c call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010bc21u; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010bc1cu); RETCHK(0x1010bc21u, 0x1010bc1cu); LOADALL;
  /* 1010bc21 or edi, 0xffffffff */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010bc24 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bc26 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bc27 jne 0x1010bc36 */ if (!ZF_) goto L_1010bc36;
  /* 1010bc29 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010bc2eu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010bc29u); RETCHK(0x1010bc2eu, 0x1010bc29u); LOADALL;
  /* 1010bc2e mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010bc34 jmp 0x1010bc5f */ goto L_1010bc5f;
L_1010bc36:;
  /* 1010bc36 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bc39 lea ecx, [ebp - 4] */ ecx = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1010bc3c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010bc3d push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bc40 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bc41 call dword ptr [0x1010d0e0] */ { const u32 m_ = (u32)(0x1010d0e0u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bc47u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bc47u, 0x1010bc41u); LOADALL; }
  /* 1010bc47 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bc49 mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 1010bc4c jne 0x1010bc65 */ if (!ZF_) goto L_1010bc65;
  /* 1010bc4e call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bc54u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bc54u, 0x1010bc4eu); LOADALL; }
  /* 1010bc54 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bc56 je 0x1010bc65 */ if (ZF_) goto L_1010bc65;
  /* 1010bc58 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bc59 call 0x1010a798 */ esp -= 4; M32(esp) = 0x1010bc5eu; SAVEALL; F_1010a798(c); ABI_CHECK(0x1010a798u, 0x1010bc59u); RETCHK(0x1010bc5eu, 0x1010bc59u); LOADALL;
  /* 1010bc5e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010bc5f:;
  /* 1010bc5f mov eax, edi */ { eax = (u32)(edi); }
  /* 1010bc61 mov edx, edi */ { edx = (u32)(edi); }
  /* 1010bc63 jmp 0x1010bc84 */ goto L_1010bc84;
L_1010bc65:;
  /* 1010bc65 mov eax, esi */ { eax = (u32)(esi); }
  /* 1010bc67 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010bc6a mov eax, dword ptr [eax*4 + 0x10122400] */ { const u32 m_ = (u32)(eax * 4u + 0x10122400u); eax = (u32)(M32(m_)); }
  /* 1010bc71 and esi, 0x1f */ { u32 a_ = esi, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010bc74 lea ecx, [esi + esi*8] */ ecx = (u32)((u32)(esi + esi * 8u));
  /* 1010bc77 lea eax, [eax + ecx*4 + 4] */ eax = (u32)((u32)(eax + ecx * 4u + 0x4u));
  /* 1010bc7b and byte ptr [eax], 0xfd */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0xfdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 1010bc7e mov eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 1010bc81 mov edx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); edx = (u32)(M32(m_)); }
L_1010bc84:;
  /* 1010bc84 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010bc85 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bc86 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010bc87 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bd1a(CPU *c) {
  NATIVE_HOOK(0x1010bd1au) REGS; LOADALL;
L_1010bd1a:;
  /* 1010bd1a push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010bd1c call 0x10107716 */ esp -= 4; M32(esp) = 0x1010bd21u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010bd1cu); RETCHK(0x1010bd21u, 0x1010bd1cu); LOADALL;
  /* 1010bd21 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bd22 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bd23(CPU *c) {
  NATIVE_HOOK(0x1010bd23u) REGS; LOADALL;
L_1010bd23:;
  /* 1010bd23 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010bd24 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bd25 mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
  /* 1010bd29 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010bd2c mov ecx, eax */ { ecx = (u32)(eax); }
  /* 1010bd2e and cl, 3 */ { u32 a_ = (ecx & 0xffu), b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 1010bd31 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010bd33 cmp cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1010bd36 jne 0x1010bd72 */ if (!ZF_) goto L_1010bd72;
  /* 1010bd38 test ax, 0x108 */ { u32 a_ = (eax & 0xffffu), b_ = 0x108u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 2); }
  /* 1010bd3c je 0x1010bd72 */ if (ZF_) goto L_1010bd72;
  /* 1010bd3e mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010bd41 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bd42 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 1010bd44 sub edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1010bd46 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bd48 jle 0x1010bd71 */ if ((ZF_|LT_)) goto L_1010bd71;
  /* 1010bd4a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bd4b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bd4c push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bd4f call 0x1010aaf8 */ esp -= 4; M32(esp) = 0x1010bd54u; SAVEALL; F_1010aaf8(c); ABI_CHECK(0x1010aaf8u, 0x1010bd4fu); RETCHK(0x1010bd54u, 0x1010bd4fu); LOADALL;
  /* 1010bd54 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010bd57 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bd59 jne 0x1010bd6a */ if (!ZF_) goto L_1010bd6a;
  /* 1010bd5b mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010bd5e test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bd60 jns 0x1010bd71 */ if (!SF_) goto L_1010bd71;
  /* 1010bd62 and eax, 0xfffffffd */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bd65 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 1010bd68 jmp 0x1010bd71 */ goto L_1010bd71;
L_1010bd6a:;
  /* 1010bd6a or dword ptr [esi + 0xc], 0x20 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M32(m_), b_ = 0x20u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bd6e or ebx, 0xffffffff */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
L_1010bd71:;
  /* 1010bd71 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_1010bd72:;
  /* 1010bd72 mov eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010bd75 and dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bd79 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1010bd7b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bd7c mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010bd7e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010bd7f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bd80(CPU *c) {
  NATIVE_HOOK(0x1010bd80u) REGS; LOADALL;
L_1010bd80:;
  /* 1010bd80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bd81 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010bd85 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bd86 call 0x1010bd23 */ esp -= 4; M32(esp) = 0x1010bd8bu; SAVEALL; F_1010bd23(c); ABI_CHECK(0x1010bd23u, 0x1010bd86u); RETCHK(0x1010bd8bu, 0x1010bd86u); LOADALL;
  /* 1010bd8b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bd8d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bd8e je 0x1010bd95 */ if (ZF_) goto L_1010bd95;
  /* 1010bd90 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bd93 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bd94 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010bd95:;
  /* 1010bd95 test byte ptr [esi + 0xd], 0x40 */ { const u32 m_ = (u32)(esi + 0xdu); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bd99 je 0x1010bdaa */ if (ZF_) goto L_1010bdaa;
  /* 1010bd9b push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bd9e call 0x1010c302 */ esp -= 4; M32(esp) = 0x1010bda3u; SAVEALL; F_1010c302(c); ABI_CHECK(0x1010c302u, 0x1010bd9eu); RETCHK(0x1010bda3u, 0x1010bd9eu); LOADALL;
  /* 1010bda3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bda4 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010bda6 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 1010bda8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bda9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010bdaa:;
  /* 1010bdaa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bdac pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bdad ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bdae(CPU *c) {
  NATIVE_HOOK(0x1010bdaeu) REGS; LOADALL;
L_1010bdae:;
  /* 1010bdae push 0x14 */ { u32 v_ = 0x14u; esp -= 4; M32(esp) = v_; }
  /* 1010bdb0 push 0x1010e428 */ { u32 v_ = 0x1010e428u; esp -= 4; M32(esp) = v_; }
  /* 1010bdb5 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010bdbau; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010bdb5u); RETCHK(0x1010bdbau, 0x1010bdb5u); LOADALL;
  /* 1010bdba xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010bdbc mov dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(edi); }
  /* 1010bdbf mov dword ptr [ebp - 0x24], edi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(edi); }
  /* 1010bdc2 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010bdc4 call 0x101077cb */ esp -= 4; M32(esp) = 0x1010bdc9u; SAVEALL; F_101077cb(c); ABI_CHECK(0x101077cbu, 0x1010bdc4u); RETCHK(0x1010bdc9u, 0x1010bdc4u); LOADALL;
  /* 1010bdc9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bdca mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1010bdcd xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_1010bdcf:;
  /* 1010bdcf mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 1010bdd2 cmp esi, dword ptr [0x10122180] */ { const u32 m_ = (u32)(0x10122180u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bdd8 jge 0x1010be5f */ if (!LT_) goto L_1010be5f;
  /* 1010bdde mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010bde3 mov eax, dword ptr [eax + esi*4] */ { const u32 m_ = (u32)(eax + esi * 4u); eax = (u32)(M32(m_)); }
  /* 1010bde6 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bde8 je 0x1010be46 */ if (ZF_) goto L_1010be46;
  /* 1010bdea test byte ptr [eax + 0xc], 0x83 */ { const u32 m_ = (u32)(eax + 0xcu); u32 a_ = M8(m_), b_ = 0x83u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bdee je 0x1010be46 */ if (ZF_) goto L_1010be46;
  /* 1010bdf0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bdf1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bdf2 call 0x1010acfd */ esp -= 4; M32(esp) = 0x1010bdf7u; SAVEALL; F_1010acfd(c); ABI_CHECK(0x1010acfdu, 0x1010bdf2u); RETCHK(0x1010bdf7u, 0x1010bdf2u); LOADALL;
  /* 1010bdf7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bdf8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010bdf9 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1010bdfb inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010bdfc mov dword ptr [ebp - 4], edx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edx); }
  /* 1010bdff mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010be04 mov eax, dword ptr [eax + esi*4] */ { const u32 m_ = (u32)(eax + esi * 4u); eax = (u32)(M32(m_)); }
  /* 1010be07 mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1010be0a test cl, 0x83 */ { u32 a_ = (ecx & 0xffu), b_ = 0x83u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010be0d je 0x1010be3e */ if (ZF_) goto L_1010be3e;
  /* 1010be0f cmp dword ptr [ebp + 8], edx */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010be12 jne 0x1010be25 */ if (!ZF_) goto L_1010be25;
  /* 1010be14 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010be15 call 0x1010bd80 */ esp -= 4; M32(esp) = 0x1010be1au; SAVEALL; F_1010bd80(c); ABI_CHECK(0x1010bd80u, 0x1010be15u); RETCHK(0x1010be1au, 0x1010be15u); LOADALL;
  /* 1010be1a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be1b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010be1e je 0x1010be3e */ if (ZF_) goto L_1010be3e;
  /* 1010be20 inc dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010be23 jmp 0x1010be3e */ goto L_1010be3e;
L_1010be25:;
  /* 1010be25 cmp dword ptr [ebp + 8], edi */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010be28 jne 0x1010be3e */ if (!ZF_) goto L_1010be3e;
  /* 1010be2a test cl, 2 */ { u32 a_ = (ecx & 0xffu), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010be2d je 0x1010be3e */ if (ZF_) goto L_1010be3e;
  /* 1010be2f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010be30 call 0x1010bd80 */ esp -= 4; M32(esp) = 0x1010be35u; SAVEALL; F_1010bd80(c); ABI_CHECK(0x1010bd80u, 0x1010be30u); RETCHK(0x1010be35u, 0x1010be30u); LOADALL;
  /* 1010be35 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be36 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010be39 jne 0x1010be3e */ if (!ZF_) goto L_1010be3e;
  /* 1010be3b or dword ptr [ebp - 0x24], eax */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); u32 a_ = M32(m_), b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010be3e:;
  /* 1010be3e mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1010be41 call 0x1010be4e */ esp -= 4; M32(esp) = 0x1010be46u; SAVEALL; F_1010be4e(c); ABI_CHECK(0x1010be4eu, 0x1010be41u); RETCHK(0x1010be46u, 0x1010be41u); LOADALL;
L_1010be46:;
  /* 1010be46 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010be47 jmp 0x1010bdcf */ goto L_1010bdcf;
L_1010be5f:;
  /* 1010be5f or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010be63 call 0x1010be7a */ esp -= 4; M32(esp) = 0x1010be68u; SAVEALL; F_1010be7a(c); ABI_CHECK(0x1010be7au, 0x1010be63u); RETCHK(0x1010be68u, 0x1010be63u); LOADALL;
  /* 1010be68 cmp dword ptr [ebp + 8], 1 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010be6c mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010be6f je 0x1010be74 */ if (ZF_) goto L_1010be74;
  /* 1010be71 mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
L_1010be74:;
  /* 1010be74 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010be79u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010be74u); RETCHK(0x1010be79u, 0x1010be74u); LOADALL;
  /* 1010be79 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010be49(CPU *c) {
  NATIVE_HOOK(0x1010be49u) REGS; LOADALL;
L_1010be49:;
  /* 1010be49 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010be4b mov esi, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); esi = (u32)(M32(m_)); }
  /* 1010be4e mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010be53 push dword ptr [eax + esi*4] */ { const u32 m_ = (u32)(eax + esi * 4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010be56 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010be57 call 0x1010ad4f */ esp -= 4; M32(esp) = 0x1010be5cu; SAVEALL; F_1010ad4f(c); ABI_CHECK(0x1010ad4fu, 0x1010be57u); RETCHK(0x1010be5cu, 0x1010be57u); LOADALL;
  /* 1010be5c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be5d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be5e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010be4e(CPU *c) {
  NATIVE_HOOK(0x1010be4eu) REGS; LOADALL;
L_1010be4e:;
  /* 1010be4e mov eax, dword ptr [0x10121168] */ { const u32 m_ = (u32)(0x10121168u); eax = (u32)(M32(m_)); }
  /* 1010be53 push dword ptr [eax + esi*4] */ { const u32 m_ = (u32)(eax + esi * 4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010be56 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010be57 call 0x1010ad4f */ esp -= 4; M32(esp) = 0x1010be5cu; SAVEALL; F_1010ad4f(c); ABI_CHECK(0x1010ad4fu, 0x1010be57u); RETCHK(0x1010be5cu, 0x1010be57u); LOADALL;
  /* 1010be5c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be5d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be5e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010be7a(CPU *c) {
  NATIVE_HOOK(0x1010be7au) REGS; LOADALL;
L_1010be7a:;
  /* 1010be7a push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010be7c call 0x10107716 */ esp -= 4; M32(esp) = 0x1010be81u; SAVEALL; F_10107716(c); ABI_CHECK(0x10107716u, 0x1010be7cu); RETCHK(0x1010be81u, 0x1010be7cu); LOADALL;
  /* 1010be81 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be82 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010be83(CPU *c) {
  NATIVE_HOOK(0x1010be83u) REGS; LOADALL;
L_1010be83:;
  /* 1010be83 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010be85 call 0x1010bdae */ esp -= 4; M32(esp) = 0x1010be8au; SAVEALL; F_1010bdae(c); ABI_CHECK(0x1010bdaeu, 0x1010be85u); RETCHK(0x1010be8au, 0x1010be85u); LOADALL;
  /* 1010be8a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be8b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010be8c(CPU *c) {
  NATIVE_HOOK(0x1010be8cu) REGS; LOADALL;
L_1010be8c:;
  /* 1010be8c push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010be8e call 0x1010602e */ esp -= 4; M32(esp) = 0x1010be93u; SAVEALL; F_1010602e(c); ABI_CHECK(0x1010602eu, 0x1010be8eu); RETCHK(0x1010be93u, 0x1010be8eu); LOADALL;
  /* 1010be93 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010be94 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010beee(CPU *c) {
  NATIVE_HOOK(0x1010beeeu) REGS; LOADALL;
L_1010beee:;
  /* 1010beee push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010beef mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010bef1 sub esp, 0x4c */ { u32 a_ = esp, b_ = 0x4cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010bef4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010bef5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bef6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bef7 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1010bef9 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1010befa call 0x10105720 */ esp -= 4; M32(esp) = 0x1010beffu; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010befau); RETCHK(0x1010beffu, 0x1010befau); LOADALL;
  /* 1010beff mov esi, esp */ { esi = (u32)(esp); }
  /* 1010bf01 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1010bf03 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1010bf06 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bf07 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bf08 call dword ptr [0x1010d0d8] */ { const u32 m_ = (u32)(0x1010d0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bf0eu; SAVEALL; call_ind(c, t_); RETCHK(0x1010bf0eu, 0x1010bf08u); LOADALL; }
  /* 1010bf0e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bf10 je 0x1010bf89 */ if (ZF_) goto L_1010bf89;
  /* 1010bf12 mov ebx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ebx = (u32)(M32(m_)); }
  /* 1010bf15 lea eax, [ebp - 0x4c] */ eax = (u32)((u32)(ebp + 0xffffffb4u));
  /* 1010bf18 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bf19 call dword ptr [0x1010d104] */ { const u32 m_ = (u32)(0x1010d104u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bf1fu; SAVEALL; call_ind(c, t_); RETCHK(0x1010bf1fu, 0x1010bf19u); LOADALL; }
  /* 1010bf1f mov ecx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ecx = (u32)(M32(m_)); }
  /* 1010bf22 mov eax, dword ptr [0x10120e2c] */ { const u32 m_ = (u32)(0x10120e2cu); eax = (u32)(M32(m_)); }
  /* 1010bf27 lea edi, [ecx - 1] */ edi = (u32)((u32)(ecx + 0xffffffffu));
  /* 1010bf2a not edi */ { edi = (u32)(~edi & 0xffffffffu); }
  /* 1010bf2c and edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010bf2e sub edi, ecx */ { u32 a_ = edi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1010bf30 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010bf32 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010bf33 neg esi */ { u32 a_ = esi; u32 r_ = (0u - a_) & 0xffffffffu; esi = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010bf35 sbb esi, esi */ { u32 a_ = esi, b_ = esi; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); esi = (u32)(r_); }
  /* 1010bf37 and esi, 0xfffffff1 */ { u32 a_ = esi, b_ = 0xfffffff1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010bf3a add esi, 0x11 */ { u32 a_ = esi, b_ = 0x11u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1010bf3d imul esi, ecx */ { s64 p_ = (s64)(s32)esi * (s64)(s32)ecx; u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; esi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 1010bf40 add esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1010bf42 cmp edi, esi */ { u32 a_ = edi, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bf44 mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 1010bf47 jb 0x1010bf89 */ if (CF_) goto L_1010bf89;
  /* 1010bf49 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bf4c je 0x1010bfaa */ if (ZF_) goto L_1010bfaa;
  /* 1010bf4e mov dword ptr [ebp - 4], ebx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ebx); }
  /* 1010bf51 mov ebx, 0x1000 */ { ebx = (u32)(0x1000u); }
L_1010bf56:;
  /* 1010bf56 push 0x1c */ { u32 v_ = 0x1cu; esp -= 4; M32(esp) = v_; }
  /* 1010bf58 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1010bf5b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bf5c push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bf5f call dword ptr [0x1010d0d8] */ { const u32 m_ = (u32)(0x1010d0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bf65u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bf65u, 0x1010bf5fu); LOADALL; }
  /* 1010bf65 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bf67 je 0x1010bf89 */ if (ZF_) goto L_1010bf89;
  /* 1010bf69 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010bf6c add dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010bf6f test dword ptr [ebp - 0x18], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010bf72 je 0x1010bf56 */ if (ZF_) goto L_1010bf56;
  /* 1010bf74 test byte ptr [ebp - 0x13], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffedu); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010bf78 mov eax, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); eax = (u32)(M32(m_)); }
  /* 1010bf7b mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1010bf7e je 0x1010bf85 */ if (ZF_) goto L_1010bf85;
  /* 1010bf80 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bf82 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010bf83 jmp 0x1010bfc9 */ goto L_1010bfc9;
L_1010bf85:;
  /* 1010bf85 cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bf87 jae 0x1010bf8d */ if (!CF_) goto L_1010bf8d;
L_1010bf89:;
  /* 1010bf89 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bf8b jmp 0x1010bfc9 */ goto L_1010bfc9;
L_1010bf8d:;
  /* 1010bf8d cmp eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bf8f jae 0x1010bf94 */ if (!CF_) goto L_1010bf94;
  /* 1010bf91 mov dword ptr [ebp - 4], esi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(esi); }
L_1010bf94:;
  /* 1010bf94 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1010bf96 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010bf97 push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bf9a push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bf9d call dword ptr [0x1010d0b4] */ { const u32 m_ = (u32)(0x1010d0b4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bfa3u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bfa3u, 0x1010bf9du); LOADALL; }
  /* 1010bfa3 mov eax, dword ptr [0x10120e2c] */ { const u32 m_ = (u32)(0x10120e2cu); eax = (u32)(M32(m_)); }
  /* 1010bfa8 jmp 0x1010bfad */ goto L_1010bfad;
L_1010bfaa:;
  /* 1010bfaa mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
L_1010bfad:;
  /* 1010bfad dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1010bfae neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1010bfb0 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 1010bfb2 and eax, 0x103 */ { u32 a_ = eax, b_ = 0x103u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010bfb7 lea ecx, [ebp - 0xc] */ ecx = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1010bfba push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010bfbb inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010bfbc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bfbd push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bfc0 push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010bfc3 call dword ptr [0x1010d100] */ { const u32 m_ = (u32)(0x1010d100u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010bfc9u; SAVEALL; call_ind(c, t_); RETCHK(0x1010bfc9u, 0x1010bfc3u); LOADALL; }
L_1010bfc9:;
  /* 1010bfc9 lea esp, [ebp - 0x58] */ esp = (u32)((u32)(ebp + 0xffffffa8u));
  /* 1010bfcc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010bfcd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010bfce pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1010bfcf leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010bfd0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010bfd1(CPU *c) {
  NATIVE_HOOK(0x1010bfd1u) REGS; LOADALL;
L_1010bfd1:;
  /* 1010bfd1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010bfd2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bfd3 call 0x10106e12 */ esp -= 4; M32(esp) = 0x1010bfd8u; SAVEALL; F_10106e12(c); ABI_CHECK(0x10106e12u, 0x1010bfd3u); RETCHK(0x1010bfd8u, 0x1010bfd3u); LOADALL;
  /* 1010bfd8 mov edi, dword ptr [eax + 0x64] */ { const u32 m_ = (u32)(eax + 0x64u); edi = (u32)(M32(m_)); }
  /* 1010bfdb cmp edi, dword ptr [0x101103fc] */ { const u32 m_ = (u32)(0x101103fcu); u32 a_ = edi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bfe1 je 0x1010bfea */ if (ZF_) goto L_1010bfea;
  /* 1010bfe3 call 0x10109e94 */ esp -= 4; M32(esp) = 0x1010bfe8u; SAVEALL; F_10109e94(c); ABI_CHECK(0x10109e94u, 0x1010bfe3u); RETCHK(0x1010bfe8u, 0x1010bfe3u); LOADALL;
  /* 1010bfe8 mov edi, eax */ { edi = (u32)(eax); }
L_1010bfea:;
  /* 1010bfea mov esi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); esi = (u32)(M32(m_)); }
L_1010bfee:;
  /* 1010bfee cmp dword ptr [edi + 0x28], 1 */ { const u32 m_ = (u32)(edi + 0x28u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010bff2 movzx eax, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M8(m_)); }
  /* 1010bff5 jle 0x1010c005 */ if ((ZF_|LT_)) goto L_1010c005;
  /* 1010bff7 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1010bff9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010bffa push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010bffb call 0x1010c3be */ esp -= 4; M32(esp) = 0x1010c000u; SAVEALL; F_1010c3be(c); ABI_CHECK(0x1010c3beu, 0x1010bffbu); RETCHK(0x1010c000u, 0x1010bffbu); LOADALL;
  /* 1010c000 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c003 jmp 0x1010c00f */ goto L_1010c00f;
L_1010c005:;
  /* 1010c005 mov ecx, dword ptr [edi + 0x48] */ { const u32 m_ = (u32)(edi + 0x48u); ecx = (u32)(M32(m_)); }
  /* 1010c008 movzx eax, byte ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M8(m_)); }
  /* 1010c00c and eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010c00f:;
  /* 1010c00f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c011 je 0x1010c016 */ if (ZF_) goto L_1010c016;
  /* 1010c013 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010c014 jmp 0x1010bfee */ goto L_1010bfee;
L_1010c016:;
  /* 1010c016 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1010c019 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010c01a cmp ecx, 0x2d */ { u32 a_ = ecx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c01d mov edx, ecx */ { edx = (u32)(ecx); }
  /* 1010c01f je 0x1010c026 */ if (ZF_) goto L_1010c026;
  /* 1010c021 cmp ecx, 0x2b */ { u32 a_ = ecx, b_ = 0x2bu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c024 jne 0x1010c02a */ if (!ZF_) goto L_1010c02a;
L_1010c026:;
  /* 1010c026 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1010c029 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010c02a:;
  /* 1010c02a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010c02c:;
  /* 1010c02c cmp ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c02f jl 0x1010c03b */ if (LT_) goto L_1010c03b;
  /* 1010c031 cmp ecx, 0x39 */ { u32 a_ = ecx, b_ = 0x39u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c034 jg 0x1010c03b */ if (!(ZF_|LT_)) goto L_1010c03b;
  /* 1010c036 sub ecx, 0x30 */ { u32 a_ = ecx, b_ = 0x30u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010c039 jmp 0x1010c03e */ goto L_1010c03e;
L_1010c03b:;
  /* 1010c03b or ecx, 0xffffffff */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
L_1010c03e:;
  /* 1010c03e cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c041 je 0x1010c04f */ if (ZF_) goto L_1010c04f;
  /* 1010c043 lea eax, [eax + eax*4] */ eax = (u32)((u32)(eax + eax * 4u));
  /* 1010c046 lea eax, [ecx + eax*2] */ eax = (u32)((u32)(ecx + eax * 2u));
  /* 1010c049 movzx ecx, byte ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M8(m_)); }
  /* 1010c04c inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010c04d jmp 0x1010c02c */ goto L_1010c02c;
L_1010c04f:;
  /* 1010c04f cmp edx, 0x2d */ { u32 a_ = edx, b_ = 0x2du; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c052 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010c053 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010c054 jne 0x1010c058 */ if (!ZF_) goto L_1010c058;
  /* 1010c056 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
L_1010c058:;
  /* 1010c058 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c059(CPU *c) {
  NATIVE_HOOK(0x1010c059u) REGS; LOADALL;
L_1010c059:;
  /* 1010c059 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010c05a mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010c05c sub esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c05f mov eax, dword ptr [0x101100f0] */ { const u32 m_ = (u32)(0x101100f0u); eax = (u32)(M32(m_)); }
  /* 1010c064 push 6 */ { u32 v_ = 0x6u; esp -= 4; M32(esp) = v_; }
  /* 1010c066 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 1010c069 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1010c06c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c06d push 0x1004 */ { u32 v_ = 0x1004u; esp -= 4; M32(esp) = v_; }
  /* 1010c072 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c075 mov byte ptr [ebp - 6], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffau); M8(m_) = (u8)(0x0u); }
  /* 1010c079 call dword ptr [0x1010d0e4] */ { const u32 m_ = (u32)(0x1010d0e4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c07fu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c07fu, 0x1010c079u); LOADALL; }
  /* 1010c07f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c081 jne 0x1010c088 */ if (!ZF_) goto L_1010c088;
  /* 1010c083 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c086 jmp 0x1010c092 */ goto L_1010c092;
L_1010c088:;
  /* 1010c088 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 1010c08b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c08c call 0x1010bfd1 */ esp -= 4; M32(esp) = 0x1010c091u; SAVEALL; F_1010bfd1(c); ABI_CHECK(0x1010bfd1u, 0x1010c08cu); RETCHK(0x1010c091u, 0x1010c08cu); LOADALL;
  /* 1010c091 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010c092:;
  /* 1010c092 mov ecx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ecx = (u32)(M32(m_)); }
  /* 1010c095 call 0x1010570f */ esp -= 4; M32(esp) = 0x1010c09au; SAVEALL; F_1010570f(c); ABI_CHECK(0x1010570fu, 0x1010c095u); RETCHK(0x1010c09au, 0x1010c095u); LOADALL;
  /* 1010c09a leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010c09b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c09c(CPU *c) {
  NATIVE_HOOK(0x1010c09cu) REGS; LOADALL;
L_1010c09c:;
  /* 1010c09c push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 1010c09e push 0x1010e480 */ { u32 v_ = 0x1010e480u; esp -= 4; M32(esp) = v_; }
  /* 1010c0a3 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010c0a8u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010c0a3u); RETCHK(0x1010c0a8u, 0x1010c0a3u); LOADALL;
  /* 1010c0a8 mov eax, dword ptr [0x101100f0] */ { const u32 m_ = (u32)(0x101100f0u); eax = (u32)(M32(m_)); }
  /* 1010c0ad mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010c0b0 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010c0b2 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1010c0b5 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 1010c0b8 mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1010c0bb mov ebx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (u32)(M32(m_)); }
  /* 1010c0bd mov dword ptr [ebp - 0x40], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(ebx); }
  /* 1010c0c0 mov dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(edi); }
  /* 1010c0c3 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010c0c6 cmp eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c0c9 je 0x1010c242 */ if (ZF_) goto L_1010c242;
  /* 1010c0cf lea ecx, [ebp - 0x30] */ ecx = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1010c0d2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010c0d3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c0d4 mov esi, dword ptr [0x1010d0cc] */ { const u32 m_ = (u32)(0x1010d0ccu); esi = (u32)(M32(m_)); }
  /* 1010c0da call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010c0dcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c0dcu, 0x1010c0dau); LOADALL; }
  /* 1010c0dc test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c0de je 0x1010c100 */ if (ZF_) goto L_1010c100;
  /* 1010c0e0 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c0e4 jne 0x1010c100 */ if (!ZF_) goto L_1010c100;
  /* 1010c0e6 lea eax, [ebp - 0x30] */ eax = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1010c0e9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c0ea push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c0ed call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1010c0efu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c0efu, 0x1010c0edu); LOADALL; }
  /* 1010c0ef test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c0f1 je 0x1010c100 */ if (ZF_) goto L_1010c100;
  /* 1010c0f3 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c0f7 jne 0x1010c100 */ if (!ZF_) goto L_1010c100;
  /* 1010c0f9 mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1010c100:;
  /* 1010c100 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c103 je 0x1010c11f */ if (ZF_) goto L_1010c11f;
  /* 1010c105 cmp ebx, -1 */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c108 je 0x1010c10e */ if (ZF_) goto L_1010c10e;
  /* 1010c10a mov esi, ebx */ { esi = (u32)(ebx); }
  /* 1010c10c jmp 0x1010c11a */ goto L_1010c11a;
L_1010c10e:;
  /* 1010c10e push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c111 call 0x10106140 */ esp -= 4; M32(esp) = 0x1010c116u; SAVEALL; F_10106140(c); ABI_CHECK(0x10106140u, 0x1010c111u); RETCHK(0x1010c116u, 0x1010c111u); LOADALL;
  /* 1010c116 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c117 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010c119 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010c11a:;
  /* 1010c11a mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1010c11d jmp 0x1010c122 */ goto L_1010c122;
L_1010c11f:;
  /* 1010c11f mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
L_1010c122:;
  /* 1010c122 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c125 jne 0x1010c141 */ if (!ZF_) goto L_1010c141;
  /* 1010c127 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c128 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c129 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c12a push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c12d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c12f push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c132 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c138u; SAVEALL; call_ind(c, t_); RETCHK(0x1010c138u, 0x1010c132u); LOADALL; }
  /* 1010c138 mov esi, eax */ { esi = (u32)(eax); }
  /* 1010c13a mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1010c13d cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c13f je 0x1010c199 */ if (ZF_) goto L_1010c199;
L_1010c141:;
  /* 1010c141 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1010c144 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1010c147 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1010c14a and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c14d call 0x10105720 */ esp -= 4; M32(esp) = 0x1010c152u; SAVEALL; F_10105720(c); ABI_CHECK(0x10105720u, 0x1010c14du); RETCHK(0x1010c152u, 0x1010c14du); LOADALL;
  /* 1010c152 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1010c155 mov ebx, esp */ { ebx = (u32)(esp); }
  /* 1010c157 mov dword ptr [ebp - 0x48], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(ebx); }
  /* 1010c15a lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1010c15d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c15e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c15f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c160 call 0x1010aea0 */ esp -= 4; M32(esp) = 0x1010c165u; SAVEALL; F_1010aea0(c); ABI_CHECK(0x1010aea0u, 0x1010c160u); RETCHK(0x1010c165u, 0x1010c160u); LOADALL;
  /* 1010c165 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c168 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c16c jmp 0x1010c185 */ goto L_1010c185;
L_1010c185:;
  /* 1010c185 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c187 jne 0x1010c1a7 */ if (!ZF_) goto L_1010c1a7;
  /* 1010c189 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c18a push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010c18c call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010c191u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010c18cu); RETCHK(0x1010c191u, 0x1010c18cu); LOADALL;
  /* 1010c191 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c192 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c193 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1010c195 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c197 jne 0x1010c1a0 */ if (!ZF_) goto L_1010c1a0;
L_1010c199:;
  /* 1010c199 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c19b jmp 0x1010c254 */ goto L_1010c254;
L_1010c1a0:;
  /* 1010c1a0 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1010c1a7:;
  /* 1010c1a7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1a8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1a9 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1ac push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1af push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c1b1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1b4 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1bau; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1bau, 0x1010c1b4u); LOADALL; }
  /* 1010c1ba test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c1bc je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c1c2 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c1c5 je 0x1010c1e7 */ if (ZF_) goto L_1010c1e7;
  /* 1010c1c7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1c8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1c9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1cc push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1cf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1d0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1d2 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1d5 call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1dbu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1dbu, 0x1010c1d5u); LOADALL; }
  /* 1010c1db test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c1dd je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c1df mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1010c1e2 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1010c1e5 jmp 0x1010c245 */ goto L_1010c245;
L_1010c1e7:;
  /* 1010c1e7 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c1ea jne 0x1010c202 */ if (!ZF_) goto L_1010c202;
  /* 1010c1ec push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ee push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ef push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f3 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1f6 call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1fcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1fcu, 0x1010c1f6u); LOADALL; }
  /* 1010c1fc mov esi, eax */ { esi = (u32)(eax); }
  /* 1010c1fe cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c200 je 0x1010c245 */ if (ZF_) goto L_1010c245;
L_1010c202:;
  /* 1010c202 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c203 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c205 call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010c20au; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010c205u); RETCHK(0x1010c20au, 0x1010c205u); LOADALL;
  /* 1010c20a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c20b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c20c mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1010c20f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c211 je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c213 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c214 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c215 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c216 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c217 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c218 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c219 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c21a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c21d call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c223u; SAVEALL; call_ind(c, t_); RETCHK(0x1010c223u, 0x1010c21du); LOADALL; }
  /* 1010c223 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c225 jne 0x1010c235 */ if (!ZF_) goto L_1010c235;
  /* 1010c227 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c22a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c22fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c22au); RETCHK(0x1010c22fu, 0x1010c22au); LOADALL;
  /* 1010c22f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c230 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1010c233 jmp 0x1010c245 */ goto L_1010c245;
L_1010c235:;
  /* 1010c235 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c239 je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c23b mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1010c23e mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1010c240 jmp 0x1010c245 */ goto L_1010c245;
L_1010c242:;
  /* 1010c242 mov ebx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ebx = (u32)(M32(m_)); }
L_1010c245:;
  /* 1010c245 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c248 je 0x1010c251 */ if (ZF_) goto L_1010c251;
  /* 1010c24a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c24b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c250u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c24bu); RETCHK(0x1010c250u, 0x1010c24bu); LOADALL;
  /* 1010c250 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010c251:;
  /* 1010c251 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1010c254:;
  /* 1010c254 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010c257 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1010c25a call 0x1010570f */ esp -= 4; M32(esp) = 0x1010c25fu; SAVEALL; F_1010570f(c); ABI_CHECK(0x1010570fu, 0x1010c25au); RETCHK(0x1010c25fu, 0x1010c25au); LOADALL;
  /* 1010c25f call 0x10107387 */ esp -= 4; M32(esp) = 0x1010c264u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010c25fu); RETCHK(0x1010c264u, 0x1010c25fu); LOADALL;
  /* 1010c264 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c16e(CPU *c) {
  NATIVE_HOOK(0x1010c16eu) REGS; LOADALL;
L_1010c16e:;
  /* 1010c16e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c170 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1010c171 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c172(CPU *c) {
  NATIVE_HOOK(0x1010c172u) REGS; LOADALL;
L_1010c172:;
  /* 1010c172 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1010c175 call 0x1010beee */ esp -= 4; M32(esp) = 0x1010c17au; SAVEALL; F_1010beee(c); ABI_CHECK(0x1010beeeu, 0x1010c175u); RETCHK(0x1010c17au, 0x1010c175u); LOADALL;
  /* 1010c17a xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010c17c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1010c17e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c182 mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
  /* 1010c185 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c187 jne 0x1010c1a7 */ if (!ZF_) goto L_1010c1a7;
  /* 1010c189 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c18a push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010c18c call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010c191u; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010c18cu); RETCHK(0x1010c191u, 0x1010c18cu); LOADALL;
  /* 1010c191 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c192 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c193 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1010c195 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c197 jne 0x1010c1a0 */ if (!ZF_) goto L_1010c1a0;
  /* 1010c199 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c19b jmp 0x1010c254 */ goto L_1010c254;
L_1010c1a0:;
  /* 1010c1a0 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1010c1a7:;
  /* 1010c1a7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1a8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1a9 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1ac push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1af push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c1b1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1b4 call dword ptr [0x1010d0ec] */ { const u32 m_ = (u32)(0x1010d0ecu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1bau; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1bau, 0x1010c1b4u); LOADALL; }
  /* 1010c1ba test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c1bc je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c1c2 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c1c5 je 0x1010c1e7 */ if (ZF_) goto L_1010c1e7;
  /* 1010c1c7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1c8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1c9 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1cc push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1cf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1d0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1d1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1d2 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1d5 call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1dbu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1dbu, 0x1010c1d5u); LOADALL; }
  /* 1010c1db test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c1dd je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c1df mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1010c1e2 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1010c1e5 jmp 0x1010c245 */ goto L_1010c245;
L_1010c1e7:;
  /* 1010c1e7 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c1ea jne 0x1010c202 */ if (!ZF_) goto L_1010c202;
  /* 1010c1ec push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ed push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ee push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1ef push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c1f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c1f3 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c1f6 call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c1fcu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c1fcu, 0x1010c1f6u); LOADALL; }
  /* 1010c1fc mov esi, eax */ { esi = (u32)(eax); }
  /* 1010c1fe cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c200 je 0x1010c245 */ if (ZF_) goto L_1010c245;
L_1010c202:;
  /* 1010c202 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c203 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c205 call 0x101085f3 */ esp -= 4; M32(esp) = 0x1010c20au; SAVEALL; F_101085f3(c); ABI_CHECK(0x101085f3u, 0x1010c205u); RETCHK(0x1010c20au, 0x1010c205u); LOADALL;
  /* 1010c20a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c20b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c20c mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1010c20f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c211 je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c213 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c214 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c215 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c216 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c217 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c218 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c219 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c21a push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c21d call dword ptr [0x1010d098] */ { const u32 m_ = (u32)(0x1010d098u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c223u; SAVEALL; call_ind(c, t_); RETCHK(0x1010c223u, 0x1010c21du); LOADALL; }
  /* 1010c223 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c225 jne 0x1010c235 */ if (!ZF_) goto L_1010c235;
  /* 1010c227 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c22a call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c22fu; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c22au); RETCHK(0x1010c22fu, 0x1010c22au); LOADALL;
  /* 1010c22f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c230 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1010c233 jmp 0x1010c245 */ goto L_1010c245;
L_1010c235:;
  /* 1010c235 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c239 je 0x1010c245 */ if (ZF_) goto L_1010c245;
  /* 1010c23b mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1010c23e mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1010c240 jmp 0x1010c245 */ goto L_1010c245;
L_1010c245:;
  /* 1010c245 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c248 je 0x1010c251 */ if (ZF_) goto L_1010c251;
  /* 1010c24a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c24b call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c250u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c24bu); RETCHK(0x1010c250u, 0x1010c24bu); LOADALL;
  /* 1010c250 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010c251:;
  /* 1010c251 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1010c254:;
  /* 1010c254 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1010c257 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1010c25a call 0x1010570f */ esp -= 4; M32(esp) = 0x1010c25fu; SAVEALL; F_1010570f(c); ABI_CHECK(0x1010570fu, 0x1010c25au); RETCHK(0x1010c25fu, 0x1010c25au); LOADALL;
  /* 1010c25f call 0x10107387 */ esp -= 4; M32(esp) = 0x1010c264u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010c25fu); RETCHK(0x1010c264u, 0x1010c25fu); LOADALL;
  /* 1010c264 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c265(CPU *c) {
  NATIVE_HOOK(0x1010c265u) REGS; LOADALL;
L_1010c265:;
  /* 1010c265 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c266 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010c26a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c26b or edi, 0xffffffff */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010c26e test byte ptr [esi + 0xc], 0x83 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M8(m_), b_ = 0x83u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c272 je 0x1010c2a8 */ if (ZF_) goto L_1010c2a8;
  /* 1010c274 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c275 call 0x1010bd23 */ esp -= 4; M32(esp) = 0x1010c27au; SAVEALL; F_1010bd23(c); ABI_CHECK(0x1010bd23u, 0x1010c275u); RETCHK(0x1010c27au, 0x1010c275u); LOADALL;
  /* 1010c27a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c27b mov edi, eax */ { edi = (u32)(eax); }
  /* 1010c27d call 0x1010c5ff */ esp -= 4; M32(esp) = 0x1010c282u; SAVEALL; F_1010c5ff(c); ABI_CHECK(0x1010c5ffu, 0x1010c27du); RETCHK(0x1010c282u, 0x1010c27du); LOADALL;
  /* 1010c282 push dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c285 call 0x1010c564 */ esp -= 4; M32(esp) = 0x1010c28au; SAVEALL; F_1010c564(c); ABI_CHECK(0x1010c564u, 0x1010c285u); RETCHK(0x1010c28au, 0x1010c285u); LOADALL;
  /* 1010c28a add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c28d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c28f jge 0x1010c296 */ if (!LT_) goto L_1010c296;
  /* 1010c291 or edi, 0xffffffff */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1010c294 jmp 0x1010c2a8 */ goto L_1010c2a8;
L_1010c296:;
  /* 1010c296 mov eax, dword ptr [esi + 0x1c] */ { const u32 m_ = (u32)(esi + 0x1cu); eax = (u32)(M32(m_)); }
  /* 1010c299 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c29b je 0x1010c2a8 */ if (ZF_) goto L_1010c2a8;
  /* 1010c29d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c29e call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c2a3u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c29eu); RETCHK(0x1010c2a3u, 0x1010c29eu); LOADALL;
  /* 1010c2a3 and dword ptr [esi + 0x1c], 0 */ { const u32 m_ = (u32)(esi + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c2a7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1010c2a8:;
  /* 1010c2a8 and dword ptr [esi + 0xc], 0 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c2ac mov eax, edi */ { eax = (u32)(edi); }
  /* 1010c2ae pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010c2af pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010c2b0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c2b1(CPU *c) {
  NATIVE_HOOK(0x1010c2b1u) REGS; LOADALL;
L_1010c2b1:;
  /* 1010c2b1 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010c2b3 push 0x1010e490 */ { u32 v_ = 0x1010e490u; esp -= 4; M32(esp) = v_; }
  /* 1010c2b8 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010c2bdu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010c2b8u); RETCHK(0x1010c2bdu, 0x1010c2b8u); LOADALL;
  /* 1010c2bd or dword ptr [ebp - 0x1c], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c2c1 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010c2c4 test byte ptr [esi + 0xc], 0x40 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c2c8 je 0x1010c2d7 */ if (ZF_) goto L_1010c2d7;
  /* 1010c2ca and dword ptr [esi + 0xc], 0 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010c2ce:;
  /* 1010c2ce mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010c2d1 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010c2d6u; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010c2d1u); RETCHK(0x1010c2d6u, 0x1010c2d1u); LOADALL;
  /* 1010c2d6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c2d7:;
  /* 1010c2d7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c2d8 call 0x1010acce */ esp -= 4; M32(esp) = 0x1010c2ddu; SAVEALL; F_1010acce(c); ABI_CHECK(0x1010acceu, 0x1010c2d8u); RETCHK(0x1010c2ddu, 0x1010c2d8u); LOADALL;
  /* 1010c2dd pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c2de and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c2e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c2e3 call 0x1010c265 */ esp -= 4; M32(esp) = 0x1010c2e8u; SAVEALL; F_1010c265(c); ABI_CHECK(0x1010c265u, 0x1010c2e3u); RETCHK(0x1010c2e8u, 0x1010c2e3u); LOADALL;
  /* 1010c2e8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c2e9 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010c2ec or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c2f0 call 0x1010c2fa */ esp -= 4; M32(esp) = 0x1010c2f5u; SAVEALL; F_1010c2fa(c); ABI_CHECK(0x1010c2fau, 0x1010c2f0u); RETCHK(0x1010c2f5u, 0x1010c2f0u); LOADALL;
  /* 1010c2f5 jmp 0x1010c2ce */ goto L_1010c2ce;
}

void F_1010c2f7(CPU *c) {
  NATIVE_HOOK(0x1010c2f7u) REGS; LOADALL;
L_1010c2f7:;
  /* 1010c2f7 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010c2fa push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c2fb call 0x1010ad20 */ esp -= 4; M32(esp) = 0x1010c300u; SAVEALL; F_1010ad20(c); ABI_CHECK(0x1010ad20u, 0x1010c2fbu); RETCHK(0x1010c300u, 0x1010c2fbu); LOADALL;
  /* 1010c300 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c301 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c2fa(CPU *c) {
  NATIVE_HOOK(0x1010c2fau) REGS; LOADALL;
L_1010c2fa:;
  /* 1010c2fa push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c2fb call 0x1010ad20 */ esp -= 4; M32(esp) = 0x1010c300u; SAVEALL; F_1010ad20(c); ABI_CHECK(0x1010ad20u, 0x1010c2fbu); RETCHK(0x1010c300u, 0x1010c2fbu); LOADALL;
  /* 1010c300 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c301 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c302(CPU *c) {
  NATIVE_HOOK(0x1010c302u) REGS; LOADALL;
L_1010c302:;
  /* 1010c302 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010c304 push 0x1010e4a0 */ { u32 v_ = 0x1010e4a0u; esp -= 4; M32(esp) = v_; }
  /* 1010c309 call 0x1010734c */ esp -= 4; M32(esp) = 0x1010c30eu; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010c309u); RETCHK(0x1010c30eu, 0x1010c309u); LOADALL;
  /* 1010c30e mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010c311 cmp ebx, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c317 jae 0x1010c3aa */ if (!CF_) goto L_1010c3aa;
  /* 1010c31d mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010c31f sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010c322 lea edi, [eax*4 + 0x10122400] */ edi = (u32)((u32)(eax * 4u + 0x10122400u));
  /* 1010c329 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010c32b and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c32e lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010c331 shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010c334 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010c336 test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c33b je 0x1010c3aa */ if (ZF_) goto L_1010c3aa;
  /* 1010c33d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c33e call 0x1010bb43 */ esp -= 4; M32(esp) = 0x1010c343u; SAVEALL; F_1010bb43(c); ABI_CHECK(0x1010bb43u, 0x1010c33eu); RETCHK(0x1010c343u, 0x1010c33eu); LOADALL;
  /* 1010c343 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c344 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c348 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010c34a test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c34f je 0x1010c382 */ if (ZF_) goto L_1010c382;
  /* 1010c351 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c352 call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010c357u; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010c352u); RETCHK(0x1010c357u, 0x1010c352u); LOADALL;
  /* 1010c357 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c358 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c359 call dword ptr [0x1010d008] */ { const u32 m_ = (u32)(0x1010d008u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c35fu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c35fu, 0x1010c359u); LOADALL; }
  /* 1010c35f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c361 jne 0x1010c36e */ if (!ZF_) goto L_1010c36e;
  /* 1010c363 call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c369u; SAVEALL; call_ind(c, t_); RETCHK(0x1010c369u, 0x1010c363u); LOADALL; }
  /* 1010c369 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010c36c jmp 0x1010c372 */ goto L_1010c372;
L_1010c36e:;
  /* 1010c36e and dword ptr [ebp - 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010c372:;
  /* 1010c372 cmp dword ptr [ebp - 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c376 je 0x1010c391 */ if (ZF_) goto L_1010c391;
  /* 1010c378 call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010c37du; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010c378u); RETCHK(0x1010c37du, 0x1010c378u); LOADALL;
  /* 1010c37d mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1010c380 mov dword ptr [eax], ecx */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(ecx); }
L_1010c382:;
  /* 1010c382 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010c387u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010c382u); RETCHK(0x1010c387u, 0x1010c382u); LOADALL;
  /* 1010c387 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010c38d or dword ptr [ebp - 0x1c], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010c391:;
  /* 1010c391 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c395 call 0x1010c3a2 */ esp -= 4; M32(esp) = 0x1010c39au; SAVEALL; F_1010c3a2(c); ABI_CHECK(0x1010c3a2u, 0x1010c395u); RETCHK(0x1010c39au, 0x1010c395u); LOADALL;
  /* 1010c39a mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010c39d jmp 0x1010c3b8 */ goto L_1010c3b8;
L_1010c3aa:;
  /* 1010c3aa call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010c3afu; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010c3aau); RETCHK(0x1010c3afu, 0x1010c3aau); LOADALL;
  /* 1010c3af mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010c3b5 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010c3b8:;
  /* 1010c3b8 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010c3bdu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010c3b8u); RETCHK(0x1010c3bdu, 0x1010c3b8u); LOADALL;
  /* 1010c3bd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c39f(CPU *c) {
  NATIVE_HOOK(0x1010c39fu) REGS; LOADALL;
L_1010c39f:;
  /* 1010c39f mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010c3a2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c3a3 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010c3a8u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010c3a3u); RETCHK(0x1010c3a8u, 0x1010c3a3u); LOADALL;
  /* 1010c3a8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c3a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c3a2(CPU *c) {
  NATIVE_HOOK(0x1010c3a2u) REGS; LOADALL;
L_1010c3a2:;
  /* 1010c3a2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c3a3 call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010c3a8u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010c3a3u); RETCHK(0x1010c3a8u, 0x1010c3a3u); LOADALL;
  /* 1010c3a8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c3a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c3be(CPU *c) {
  NATIVE_HOOK(0x1010c3beu) REGS; LOADALL;
L_1010c3be:;
  /* 1010c3be push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010c3bf mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1010c3c1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010c3c2 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010c3c5 lea ecx, [eax + 1] */ ecx = (u32)((u32)(eax + 0x1u));
  /* 1010c3c8 cmp ecx, 0x100 */ { u32 a_ = ecx, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c3ce mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1010c3d1 ja 0x1010c3dc */ if (!(CF_|ZF_)) goto L_1010c3dc;
  /* 1010c3d3 mov ecx, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); ecx = (u32)(M32(m_)); }
  /* 1010c3d6 movzx eax, word ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M16(m_)); }
  /* 1010c3da jmp 0x1010c430 */ goto L_1010c430;
L_1010c3dc:;
  /* 1010c3dc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c3dd mov edx, eax */ { edx = (u32)(eax); }
  /* 1010c3df sar edx, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1010c3e2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c3e3 mov edi, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); edi = (u32)(M32(m_)); }
  /* 1010c3e6 movzx esi, dl */ { esi = (u32)((edx & 0xffu)); }
  /* 1010c3e9 test byte ptr [edi + esi*2 + 1], 0x80 */ { const u32 m_ = (u32)(edi + esi * 2u + 0x1u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c3ee pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010c3ef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010c3f0 je 0x1010c401 */ if (ZF_) goto L_1010c401;
  /* 1010c3f2 push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010c3f4 mov byte ptr [ebp - 3], al */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1010c3f7 mov byte ptr [ebp - 4], dl */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1010c3fa mov byte ptr [ebp - 2], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffeu); M8(m_) = (u8)(0x0u); }
  /* 1010c3fe pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1010c3ff jmp 0x1010c40b */ goto L_1010c40b;
L_1010c401:;
  /* 1010c401 mov byte ptr [ebp - 4], al */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1010c404 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c406 mov byte ptr [ebp - 3], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)(0x0u); }
  /* 1010c40a inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1010c40b:;
  /* 1010c40b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c40d push dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c410 push dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c413 lea ecx, [ebp + 0xe] */ ecx = (u32)((u32)(ebp + 0xeu));
  /* 1010c416 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010c417 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c418 lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1010c41b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c41c push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c41e call 0x1010b2d8 */ esp -= 4; M32(esp) = 0x1010c423u; SAVEALL; F_1010b2d8(c); ABI_CHECK(0x1010b2d8u, 0x1010c41eu); RETCHK(0x1010c423u, 0x1010c41eu); LOADALL;
  /* 1010c423 add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c426 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c428 jne 0x1010c42c */ if (!ZF_) goto L_1010c42c;
  /* 1010c42a leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010c42b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c42c:;
  /* 1010c42c movzx eax, word ptr [ebp + 0xe] */ { const u32 m_ = (u32)(ebp + 0xeu); eax = (u32)(M16(m_)); }
L_1010c430:;
  /* 1010c430 and eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c433 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1010c434 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c4e1(CPU *c) {
  NATIVE_HOOK(0x1010c4e1u) REGS; LOADALL;
L_1010c4e1:;
  /* 1010c4e1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c4e2 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010c4e6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c4e7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c4e8 call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010c4edu; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010c4e8u); RETCHK(0x1010c4edu, 0x1010c4e8u); LOADALL;
  /* 1010c4ed cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c4f0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c4f1 je 0x1010c52f */ if (ZF_) goto L_1010c52f;
  /* 1010c4f3 cmp esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c4f6 je 0x1010c4fd */ if (ZF_) goto L_1010c4fd;
  /* 1010c4f8 cmp esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c4fb jne 0x1010c513 */ if (!ZF_) goto L_1010c513;
L_1010c4fd:;
  /* 1010c4fd push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1010c4ff call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010c504u; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010c4ffu); RETCHK(0x1010c504u, 0x1010c4ffu); LOADALL;
  /* 1010c504 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1010c506 mov edi, eax */ { edi = (u32)(eax); }
  /* 1010c508 call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010c50du; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010c508u); RETCHK(0x1010c50du, 0x1010c508u); LOADALL;
  /* 1010c50d cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c50f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c510 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c511 je 0x1010c52f */ if (ZF_) goto L_1010c52f;
L_1010c513:;
  /* 1010c513 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c514 call 0x1010bb02 */ esp -= 4; M32(esp) = 0x1010c519u; SAVEALL; F_1010bb02(c); ABI_CHECK(0x1010bb02u, 0x1010c514u); RETCHK(0x1010c519u, 0x1010c514u); LOADALL;
  /* 1010c519 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c51a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c51b call dword ptr [0x1010d004] */ { const u32 m_ = (u32)(0x1010d004u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c521u; SAVEALL; call_ind(c, t_); RETCHK(0x1010c521u, 0x1010c51bu); LOADALL; }
  /* 1010c521 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c523 jne 0x1010c52f */ if (!ZF_) goto L_1010c52f;
  /* 1010c525 call dword ptr [0x1010d030] */ { const u32 m_ = (u32)(0x1010d030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1010c52bu; SAVEALL; call_ind(c, t_); RETCHK(0x1010c52bu, 0x1010c525u); LOADALL; }
  /* 1010c52b mov edi, eax */ { edi = (u32)(eax); }
  /* 1010c52d jmp 0x1010c531 */ goto L_1010c531;
L_1010c52f:;
  /* 1010c52f xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
L_1010c531:;
  /* 1010c531 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c532 call 0x1010ba83 */ esp -= 4; M32(esp) = 0x1010c537u; SAVEALL; F_1010ba83(c); ABI_CHECK(0x1010ba83u, 0x1010c532u); RETCHK(0x1010c537u, 0x1010c532u); LOADALL;
  /* 1010c537 mov eax, esi */ { eax = (u32)(esi); }
  /* 1010c539 sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010c53c mov eax, dword ptr [eax*4 + 0x10122400] */ { const u32 m_ = (u32)(eax * 4u + 0x10122400u); eax = (u32)(M32(m_)); }
  /* 1010c543 and esi, 0x1f */ { u32 a_ = esi, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1010c546 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1010c548 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c549 lea ecx, [esi + esi*8] */ ecx = (u32)((u32)(esi + esi * 8u));
  /* 1010c54c mov byte ptr [eax + ecx*4 + 4], 0 */ { const u32 m_ = (u32)(eax + ecx * 4u + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 1010c551 je 0x1010c55f */ if (ZF_) goto L_1010c55f;
  /* 1010c553 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1010c554 call 0x1010a798 */ esp -= 4; M32(esp) = 0x1010c559u; SAVEALL; F_1010a798(c); ABI_CHECK(0x1010a798u, 0x1010c554u); RETCHK(0x1010c559u, 0x1010c554u); LOADALL;
  /* 1010c559 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c55a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c55d jmp 0x1010c561 */ goto L_1010c561;
L_1010c55f:;
  /* 1010c55f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010c561:;
  /* 1010c561 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1010c562 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010c563 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c564(CPU *c) {
  NATIVE_HOOK(0x1010c564u) REGS; LOADALL;
L_1010c564:;
  /* 1010c564 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1010c566 push 0x1010e4b0 */ { u32 v_ = 0x1010e4b0u; esp -= 4; M32(esp) = v_; }
  /* 1010c56b call 0x1010734c */ esp -= 4; M32(esp) = 0x1010c570u; SAVEALL; F_1010734c(c); ABI_CHECK(0x1010734cu, 0x1010c56bu); RETCHK(0x1010c570u, 0x1010c56bu); LOADALL;
  /* 1010c570 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010c573 cmp ebx, dword ptr [0x101223e4] */ { const u32 m_ = (u32)(0x101223e4u); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1010c579 jae 0x1010c5e3 */ if (!CF_) goto L_1010c5e3;
  /* 1010c57b mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010c57d sar eax, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 1010c580 lea edi, [eax*4 + 0x10122400] */ edi = (u32)((u32)(eax * 4u + 0x10122400u));
  /* 1010c587 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 1010c589 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c58c lea esi, [eax + eax*8] */ esi = (u32)((u32)(eax + eax * 8u));
  /* 1010c58f shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 1010c592 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010c594 test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c599 je 0x1010c5e3 */ if (ZF_) goto L_1010c5e3;
  /* 1010c59b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c59c call 0x1010bb43 */ esp -= 4; M32(esp) = 0x1010c5a1u; SAVEALL; F_1010bb43(c); ABI_CHECK(0x1010bb43u, 0x1010c59cu); RETCHK(0x1010c5a1u, 0x1010c59cu); LOADALL;
  /* 1010c5a1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c5a2 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c5a6 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 1010c5a8 test byte ptr [eax + esi + 4], 1 */ { const u32 m_ = (u32)(eax + esi + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c5ad je 0x1010c5bb */ if (ZF_) goto L_1010c5bb;
  /* 1010c5af push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c5b0 call 0x1010c4e1 */ esp -= 4; M32(esp) = 0x1010c5b5u; SAVEALL; F_1010c4e1(c); ABI_CHECK(0x1010c4e1u, 0x1010c5b0u); RETCHK(0x1010c5b5u, 0x1010c5b0u); LOADALL;
  /* 1010c5b5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c5b6 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1010c5b9 jmp 0x1010c5ca */ goto L_1010c5ca;
L_1010c5bb:;
  /* 1010c5bb call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010c5c0u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010c5bbu); RETCHK(0x1010c5c0u, 0x1010c5bbu); LOADALL;
  /* 1010c5c0 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010c5c6 or dword ptr [ebp - 0x1c], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1010c5ca:;
  /* 1010c5ca or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c5ce call 0x1010c5db */ esp -= 4; M32(esp) = 0x1010c5d3u; SAVEALL; F_1010c5db(c); ABI_CHECK(0x1010c5dbu, 0x1010c5ceu); RETCHK(0x1010c5d3u, 0x1010c5ceu); LOADALL;
  /* 1010c5d3 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1010c5d6 jmp 0x1010c5f9 */ goto L_1010c5f9;
L_1010c5e3:;
  /* 1010c5e3 call 0x1010a786 */ esp -= 4; M32(esp) = 0x1010c5e8u; SAVEALL; F_1010a786(c); ABI_CHECK(0x1010a786u, 0x1010c5e3u); RETCHK(0x1010c5e8u, 0x1010c5e3u); LOADALL;
  /* 1010c5e8 mov dword ptr [eax], 9 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x9u); }
  /* 1010c5ee call 0x1010a78f */ esp -= 4; M32(esp) = 0x1010c5f3u; SAVEALL; F_1010a78f(c); ABI_CHECK(0x1010a78fu, 0x1010c5eeu); RETCHK(0x1010c5f3u, 0x1010c5eeu); LOADALL;
  /* 1010c5f3 and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1010c5f6 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1010c5f9:;
  /* 1010c5f9 call 0x10107387 */ esp -= 4; M32(esp) = 0x1010c5feu; SAVEALL; F_10107387(c); ABI_CHECK(0x10107387u, 0x1010c5f9u); RETCHK(0x1010c5feu, 0x1010c5f9u); LOADALL;
  /* 1010c5fe ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c5d8(CPU *c) {
  NATIVE_HOOK(0x1010c5d8u) REGS; LOADALL;
L_1010c5d8:;
  /* 1010c5d8 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1010c5db push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c5dc call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010c5e1u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010c5dcu); RETCHK(0x1010c5e1u, 0x1010c5dcu); LOADALL;
  /* 1010c5e1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c5e2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c5db(CPU *c) {
  NATIVE_HOOK(0x1010c5dbu) REGS; LOADALL;
L_1010c5db:;
  /* 1010c5db push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1010c5dc call 0x1010bbe3 */ esp -= 4; M32(esp) = 0x1010c5e1u; SAVEALL; F_1010bbe3(c); ABI_CHECK(0x1010bbe3u, 0x1010c5dcu); RETCHK(0x1010c5e1u, 0x1010c5dcu); LOADALL;
  /* 1010c5e1 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c5e2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c5ff(CPU *c) {
  NATIVE_HOOK(0x1010c5ffu) REGS; LOADALL;
L_1010c5ff:;
  /* 1010c5ff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1010c600 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1010c604 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1010c607 test al, 0x83 */ { u32 a_ = (eax & 0xffu), b_ = 0x83u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c609 je 0x1010c628 */ if (ZF_) goto L_1010c628;
  /* 1010c60b test al, 8 */ { u32 a_ = (eax & 0xffu), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1010c60d je 0x1010c628 */ if (ZF_) goto L_1010c628;
  /* 1010c60f push dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1010c612 call 0x101074a1 */ esp -= 4; M32(esp) = 0x1010c617u; SAVEALL; F_101074a1(c); ABI_CHECK(0x101074a1u, 0x1010c612u); RETCHK(0x1010c617u, 0x1010c612u); LOADALL;
  /* 1010c617 and word ptr [esi + 0xc], 0xfbf7 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M16(m_), b_ = 0xfbf7u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 2); M16(m_) = (u16)(r_); }
  /* 1010c61d xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1010c61f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c620 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1010c622 mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 1010c625 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
L_1010c628:;
  /* 1010c628 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010c629 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c6fe(CPU *c) {
  NATIVE_HOOK(0x1010c6feu) REGS; LOADALL;
L_1010c6fe:;
  /* 1010c6fe jmp dword ptr [0x1010d00c] */ { const u32 m_ = (u32)(0x1010d00cu); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
}

void F_1010c710(CPU *c) {
  NATIVE_HOOK(0x1010c710u) REGS; LOADALL;
  goto L_1010c710;
L_10103a60:;
  /* 10103a60 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10103a66 jmp 0x10104af0 */ goto L_10104af0;
L_10104af0:;
  /* 10104af0 mov dword ptr [ecx], 0x1010d1d0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1010d1d0u); }
  /* 10104af6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c710:;
  /* 1010c710 mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 1010c713 jmp 0x10103a60 */ goto L_10103a60;
}

void F_1010c718(CPU *c) {
  NATIVE_HOOK(0x1010c718u) REGS; LOADALL;
  goto L_1010c718;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c718:;
  /* 1010c718 mov eax, 0x1010e770 */ { eax = (u32)(0x1010e770u); }
  /* 1010c71d jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c730(CPU *c) {
  NATIVE_HOOK(0x1010c730u) REGS; LOADALL;
L_1010c730:;
  /* 1010c730 mov eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1010c733 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c734 call 0x10105a9d */ esp -= 4; M32(esp) = 0x1010c739u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010c734u); RETCHK(0x1010c739u, 0x1010c734u); LOADALL;
  /* 1010c739 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c73a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c73b(CPU *c) {
  NATIVE_HOOK(0x1010c73bu) REGS; LOADALL;
  goto L_1010c73b;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c73b:;
  /* 1010c73b mov eax, 0x1010e794 */ { eax = (u32)(0x1010e794u); }
  /* 1010c740 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c750(CPU *c) {
  NATIVE_HOOK(0x1010c750u) REGS; LOADALL;
L_1010c750:;
  /* 1010c750 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1010c753 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c754 call 0x10105a9d */ esp -= 4; M32(esp) = 0x1010c759u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010c754u); RETCHK(0x1010c759u, 0x1010c754u); LOADALL;
  /* 1010c759 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c75a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c75b(CPU *c) {
  NATIVE_HOOK(0x1010c75bu) REGS; LOADALL;
  goto L_1010c75b;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c75b:;
  /* 1010c75b mov eax, 0x1010e7b8 */ { eax = (u32)(0x1010e7b8u); }
  /* 1010c760 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c770(CPU *c) {
  NATIVE_HOOK(0x1010c770u) REGS; LOADALL;
  goto L_1010c770;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c770:;
  /* 1010c770 mov eax, 0x1010e83c */ { eax = (u32)(0x1010e83cu); }
  /* 1010c775 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c780(CPU *c) {
  NATIVE_HOOK(0x1010c780u) REGS; LOADALL;
  goto L_1010c780;
L_10102640:;
  /* 10102640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10102641 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10102643 cmp dword ptr [esi + 0x18], 0x10 */ { const u32 m_ = (u32)(esi + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10102647 jb 0x10102655 */ if (CF_) goto L_10102655;
  /* 10102649 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010264c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010264d call 0x10105a9d */ esp -= 4; M32(esp) = 0x10102652u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010264du); RETCHK(0x10102652u, 0x1010264du); LOADALL;
  /* 10102652 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10102655:;
  /* 10102655 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10102657 mov dword ptr [esi + 0x18], 0xf */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(0xfu); }
  /* 1010265e mov dword ptr [esi + 0x14], eax */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(eax); }
  /* 10102661 mov byte ptr [esi + 4], al */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10102664 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10102665 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c780:;
  /* 1010c780 lea ecx, [ebp - 0x50] */ ecx = (u32)((u32)(ebp + 0xffffffb0u));
  /* 1010c783 jmp 0x10102640 */ goto L_10102640;
}

void F_1010c788(CPU *c) {
  NATIVE_HOOK(0x1010c788u) REGS; LOADALL;
  goto L_1010c788;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c788:;
  /* 1010c788 mov eax, 0x1010e8f8 */ { eax = (u32)(0x1010e8f8u); }
  /* 1010c78d jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c7a0(CPU *c) {
  NATIVE_HOOK(0x1010c7a0u) REGS; LOADALL;
L_1010c7a0:;
  /* 1010c7a0 mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 1010c7a3 jmp 0x10105b88 */ SAVEALL; F_10105b88(c); return;
}

void F_1010c7a8(CPU *c) {
  NATIVE_HOOK(0x1010c7a8u) REGS; LOADALL;
  goto L_1010c7a8;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c7a8:;
  /* 1010c7a8 mov eax, 0x1010e860 */ { eax = (u32)(0x1010e860u); }
  /* 1010c7ad jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c7c0(CPU *c) {
  NATIVE_HOOK(0x1010c7c0u) REGS; LOADALL;
  goto L_1010c7c0;
L_10102640:;
  /* 10102640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10102641 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10102643 cmp dword ptr [esi + 0x18], 0x10 */ { const u32 m_ = (u32)(esi + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10102647 jb 0x10102655 */ if (CF_) goto L_10102655;
  /* 10102649 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010264c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010264d call 0x10105a9d */ esp -= 4; M32(esp) = 0x10102652u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010264du); RETCHK(0x10102652u, 0x1010264du); LOADALL;
  /* 10102652 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10102655:;
  /* 10102655 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10102657 mov dword ptr [esi + 0x18], 0xf */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(0xfu); }
  /* 1010265e mov dword ptr [esi + 0x14], eax */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(eax); }
  /* 10102661 mov byte ptr [esi + 4], al */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10102664 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10102665 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c7c0:;
  /* 1010c7c0 lea ecx, [ebp - 0x28] */ ecx = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1010c7c3 jmp 0x10102640 */ goto L_10102640;
}

void F_1010c7c8(CPU *c) {
  NATIVE_HOOK(0x1010c7c8u) REGS; LOADALL;
  goto L_1010c7c8;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c7c8:;
  /* 1010c7c8 mov eax, 0x1010e91c */ { eax = (u32)(0x1010e91cu); }
  /* 1010c7cd jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c7e0(CPU *c) {
  NATIVE_HOOK(0x1010c7e0u) REGS; LOADALL;
  goto L_1010c7e0;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c7e0:;
  /* 1010c7e0 mov eax, 0x1010e9a0 */ { eax = (u32)(0x1010e9a0u); }
  /* 1010c7e5 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c7f0(CPU *c) {
  NATIVE_HOOK(0x1010c7f0u) REGS; LOADALL;
L_1010c7f0:;
  /* 1010c7f0 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 1010c7f3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c7f4 mov ecx, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); ecx = (u32)(M32(m_)); }
  /* 1010c7f7 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1010c7f8 call 0x10101760 */ esp -= 4; M32(esp) = 0x1010c7fdu; SAVEALL; F_10101760(c); ABI_CHECK(0x10101760u, 0x1010c7f8u); RETCHK(0x1010c7fdu, 0x1010c7f8u); LOADALL;
  /* 1010c7fd add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1010c800 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c801(CPU *c) {
  NATIVE_HOOK(0x1010c801u) REGS; LOADALL;
  goto L_1010c801;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c801:;
  /* 1010c801 mov eax, 0x1010e9f8 */ { eax = (u32)(0x1010e9f8u); }
  /* 1010c806 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c810(CPU *c) {
  NATIVE_HOOK(0x1010c810u) REGS; LOADALL;
  goto L_1010c810;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c810:;
  /* 1010c810 mov eax, 0x1010ea48 */ { eax = (u32)(0x1010ea48u); }
  /* 1010c815 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c820(CPU *c) {
  NATIVE_HOOK(0x1010c820u) REGS; LOADALL;
  goto L_1010c820;
L_10103300:;
  /* 10103300 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10103301 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10103303 call 0x10102dc0 */ esp -= 4; M32(esp) = 0x10103308u; SAVEALL; F_10102dc0(c); ABI_CHECK(0x10102dc0u, 0x10103303u); RETCHK(0x10103308u, 0x10103303u); LOADALL;
  /* 10103308 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010330b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010330c call 0x10105a9d */ esp -= 4; M32(esp) = 0x10103311u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010330cu); RETCHK(0x10103311u, 0x1010330cu); LOADALL;
  /* 10103311 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10103314 mov dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(0x0u); }
  /* 1010331b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1010331c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c820:;
  /* 1010c820 mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 1010c823 add ecx, 4 */ { u32 a_ = ecx, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1010c826 jmp 0x10103300 */ goto L_10103300;
}

void F_1010c82b(CPU *c) {
  NATIVE_HOOK(0x1010c82bu) REGS; LOADALL;
  goto L_1010c82b;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c82b:;
  /* 1010c82b mov eax, 0x1010ea6c */ { eax = (u32)(0x1010ea6cu); }
  /* 1010c830 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c840(CPU *c) {
  NATIVE_HOOK(0x1010c840u) REGS; LOADALL;
  goto L_1010c840;
L_10102640:;
  /* 10102640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10102641 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10102643 cmp dword ptr [esi + 0x18], 0x10 */ { const u32 m_ = (u32)(esi + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10102647 jb 0x10102655 */ if (CF_) goto L_10102655;
  /* 10102649 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010264c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010264d call 0x10105a9d */ esp -= 4; M32(esp) = 0x10102652u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010264du); RETCHK(0x10102652u, 0x1010264du); LOADALL;
  /* 10102652 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10102655:;
  /* 10102655 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10102657 mov dword ptr [esi + 0x18], 0xf */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(0xfu); }
  /* 1010265e mov dword ptr [esi + 0x14], eax */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(eax); }
  /* 10102661 mov byte ptr [esi + 4], al */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10102664 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10102665 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c840:;
  /* 1010c840 lea ecx, [ebp - 0x2c] */ ecx = (u32)((u32)(ebp + 0xffffffd4u));
  /* 1010c843 jmp 0x10102640 */ goto L_10102640;
}

void F_1010c848(CPU *c) {
  NATIVE_HOOK(0x1010c848u) REGS; LOADALL;
  goto L_1010c848;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c848:;
  /* 1010c848 mov eax, 0x1010ea90 */ { eax = (u32)(0x1010ea90u); }
  /* 1010c84d jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c860(CPU *c) {
  NATIVE_HOOK(0x1010c860u) REGS; LOADALL;
L_1010c860:;
  /* 1010c860 mov eax, dword ptr [ebp + 4] */ { const u32 m_ = (u32)(ebp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010c863 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010c864 call 0x10105a9d */ esp -= 4; M32(esp) = 0x1010c869u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010c864u); RETCHK(0x1010c869u, 0x1010c864u); LOADALL;
  /* 1010c869 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c86a ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c86b(CPU *c) {
  NATIVE_HOOK(0x1010c86bu) REGS; LOADALL;
  goto L_1010c86b;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c86b:;
  /* 1010c86b mov eax, 0x1010eab4 */ { eax = (u32)(0x1010eab4u); }
  /* 1010c870 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c875(CPU *c) {
  NATIVE_HOOK(0x1010c875u) REGS; LOADALL;
  goto L_1010c875;
L_10102640:;
  /* 10102640 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10102641 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10102643 cmp dword ptr [esi + 0x18], 0x10 */ { const u32 m_ = (u32)(esi + 0x18u); u32 a_ = M32(m_), b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10102647 jb 0x10102655 */ if (CF_) goto L_10102655;
  /* 10102649 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 1010264c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1010264d call 0x10105a9d */ esp -= 4; M32(esp) = 0x10102652u; SAVEALL; F_10105a9d(c); ABI_CHECK(0x10105a9du, 0x1010264du); RETCHK(0x10102652u, 0x1010264du); LOADALL;
  /* 10102652 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10102655:;
  /* 10102655 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10102657 mov dword ptr [esi + 0x18], 0xf */ { const u32 m_ = (u32)(esi + 0x18u); M32(m_) = (u32)(0xfu); }
  /* 1010265e mov dword ptr [esi + 0x14], eax */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(eax); }
  /* 10102661 mov byte ptr [esi + 4], al */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10102664 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10102665 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c875:;
  /* 1010c875 lea ecx, [ebp - 0x28] */ ecx = (u32)((u32)(ebp + 0xffffffd8u));
  /* 1010c878 jmp 0x10102640 */ goto L_10102640;
}

void F_1010c87d(CPU *c) {
  NATIVE_HOOK(0x1010c87du) REGS; LOADALL;
  goto L_1010c87d;
L_1010529d:;
  /* 1010529d push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1010529e mov ebp, esp */ { ebp = (u32)(esp); }
  /* 101052a0 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052a3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 101052a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 101052a5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 101052a6 cld */ c->df = 0;
  /* 101052a7 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052aa xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 101052ac push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052ae push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 101052af push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b2 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b5 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052b8 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052bb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 101052be call 0x10106d37 */ esp -= 4; M32(esp) = 0x101052c3u; SAVEALL; F_10106d37(c); ABI_CHECK(0x10106d37u, 0x101052beu); RETCHK(0x101052c3u, 0x101052beu); LOADALL;
  /* 101052c3 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 101052c6 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 101052c9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 101052ca pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 101052cb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 101052cc mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 101052cf mov esp, ebp */ { esp = (u32)(ebp); }
  /* 101052d1 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 101052d2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c87d:;
  /* 1010c87d mov eax, 0x1010eb14 */ { eax = (u32)(0x1010eb14u); }
  /* 1010c882 jmp 0x1010529d */ goto L_1010529d;
}

void F_1010c890(CPU *c) {
  NATIVE_HOOK(0x1010c890u) REGS; LOADALL;
L_1010c890:;
  /* 1010c890 mov ecx, 0x10110c80 */ { ecx = (u32)(0x10110c80u); }
  /* 1010c895 call 0x10104a00 */ esp -= 4; M32(esp) = 0x1010c89au; SAVEALL; F_10104a00(c); ABI_CHECK(0x10104a00u, 0x1010c895u); RETCHK(0x1010c89au, 0x1010c895u); LOADALL;
  /* 1010c89a push 0x1010c8b0 */ { u32 v_ = 0x1010c8b0u; esp -= 4; M32(esp) = v_; }
  /* 1010c89f call 0x10105d09 */ esp -= 4; M32(esp) = 0x1010c8a4u; SAVEALL; F_10105d09(c); ABI_CHECK(0x10105d09u, 0x1010c89fu); RETCHK(0x1010c8a4u, 0x1010c89fu); LOADALL;
  /* 1010c8a4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1010c8a5 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1010c8b0(CPU *c) {
  NATIVE_HOOK(0x1010c8b0u) REGS; LOADALL;
  goto L_1010c8b0;
L_10103a60:;
  /* 10103a60 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10103a66 jmp 0x10104af0 */ goto L_10104af0;
L_10104af0:;
  /* 10104af0 mov dword ptr [ecx], 0x1010d1d0 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1010d1d0u); }
  /* 10104af6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1010c8b0:;
  /* 1010c8b0 mov ecx, 0x10110c80 */ { ecx = (u32)(0x10110c80u); }
  /* 1010c8b5 jmp 0x10103a60 */ goto L_10103a60;
}

void F_1010c8ba(CPU *c) {
  NATIVE_HOOK(0x1010c8bau) REGS; LOADALL;
L_1010c8ba:;
  /* 1010c8ba mov ecx, 0x10120c94 */ { ecx = (u32)(0x10120c94u); }
  /* 1010c8bf jmp 0x1010504d */ SAVEALL; F_1010504d(c); return;
}

void F_10201000(CPU *c) {
  NATIVE_HOOK(0x10201000u) REGS; LOADALL;
L_10201000:;
  /* 10201000 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10201005 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201010(CPU *c) {
  NATIVE_HOOK(0x10201010u) REGS; LOADALL;
L_10201010:;
  /* 10201010 mov dword ptr [ecx], 0x1020b130 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1020b130u); }
  /* 10201016 add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10201019 jmp 0x10202d10 */ goto L_10202d10;
L_10202d10:;
  /* 10202d10 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10202d16 jmp 0x10204b30 */ goto L_10204b30;
L_10204b30:;
  /* 10204b30 mov dword ptr [ecx], 0x1020b1a4 */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(0x1020b1a4u); }
  /* 10204b36 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10201020(CPU *c) {
  NATIVE_HOOK(0x10201020u) REGS; LOADALL;
L_10201020:;
  /* 10201020 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201024 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10201027 add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1020102a call 0x10204550 */ esp -= 4; M32(esp) = 0x1020102fu; SAVEALL; F_10204550(c); ABI_CHECK(0x10204550u, 0x1020102au); RETCHK(0x1020102fu, 0x1020102au); LOADALL;
  /* 1020102f ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10201040(CPU *c) {
  NATIVE_HOOK(0x10201040u) REGS; LOADALL;
L_10201040:;
  /* 10201040 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10201041 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10201043 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201044 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10201045 lea esi, [ebx + 0x10018] */ esi = (u32)((u32)(ebx + 0x10018u));
  /* 1020104b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020104d mov ecx, 0x800 */ { ecx = (u32)(0x800u); }
  /* 10201052 mov edi, esi */ { edi = (u32)(esi); }
  /* 10201054 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10201056 mov ax, word ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1020105b mov ecx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 1020105f push 0x1ffa */ { u32 v_ = 0x1ffau; esp -= 4; M32(esp) = v_; }
  /* 10201064 lea edx, [esi + 6] */ edx = (u32)((u32)(esi + 0x6u));
  /* 10201067 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201068 mov dword ptr [esi], ecx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(ecx); }
  /* 1020106a mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 1020106e movzx edx, ax */ { edx = (u32)((eax & 0xffffu)); }
  /* 10201071 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201072 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201073 lea ecx, [ebx + 8] */ ecx = (u32)((u32)(ebx + 0x8u));
  /* 10201076 mov word ptr [esi + 4], ax */ { const u32 m_ = (u32)(esi + 0x4u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1020107a call 0x10204a80 */ esp -= 4; M32(esp) = 0x1020107fu; SAVEALL; F_10204a80(c); ABI_CHECK(0x10204a80u, 0x1020107au); RETCHK(0x1020107fu, 0x1020107au); LOADALL;
  /* 1020107f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201081 jge 0x1020108b */ if (!LT_) goto L_1020108b;
  /* 10201083 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201084 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201085 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10201087 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10201088 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
L_1020108b:;
  /* 1020108b mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 1020108e mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10201090 add eax, 6 */ { u32 a_ = eax, b_ = 0x6u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10201093 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201094 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201095 call dword ptr [edx] */ { const u32 m_ = (u32)(edx); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201097u; SAVEALL; call_ind(c, t_); RETCHK(0x10201097u, 0x10201095u); LOADALL; }
  /* 10201097 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201098 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201099 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1020109a ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_102010a0(CPU *c) {
  NATIVE_HOOK(0x102010a0u) REGS; LOADALL;
L_102010a0:;
  /* 102010a0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102010a4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102010a5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102010a9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102010aa push 0x3e8 */ { u32 v_ = 0x3e8u; esp -= 4; M32(esp) = v_; }
  /* 102010af call 0x10201040 */ esp -= 4; M32(esp) = 0x102010b4u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102010afu); RETCHK(0x102010b4u, 0x102010afu); LOADALL;
  /* 102010b4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_102010c0(CPU *c) {
  NATIVE_HOOK(0x102010c0u) REGS; LOADALL;
L_102010c0:;
  /* 102010c0 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102010c3 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 102010c8 mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 102010cc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102010ce mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 102010d2 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 102010d6 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 102010da mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 102010de mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 102010e2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102010e3 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 102010e7 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 102010e9 mov ecx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 102010ed push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 102010ef mov dword ptr [esp + 0x21], eax */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(eax); }
  /* 102010f3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102010f4 lea edx, [esp + 0xc] */ edx = (u32)((u32)(esp + 0xcu));
  /* 102010f8 mov word ptr [esp + 0x29], ax */ { const u32 m_ = (u32)(esp + 0x29u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 102010fd push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102010fe mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10201103 mov byte ptr [esp + 0x2f], al */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201107 call 0x10204e10 */ esp -= 4; M32(esp) = 0x1020110cu; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x10201107u); RETCHK(0x1020110cu, 0x10201107u); LOADALL;
  /* 1020110c mov eax, dword ptr [esp + 0x3c] */ { const u32 m_ = (u32)(esp + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10201110 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201113 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201114 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 10201118 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201119 push 0x3ec */ { u32 v_ = 0x3ecu; esp -= 4; M32(esp) = v_; }
  /* 1020111e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201120 call 0x10201040 */ esp -= 4; M32(esp) = 0x10201125u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201120u); RETCHK(0x10201125u, 0x10201120u); LOADALL;
  /* 10201125 mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10201129 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020112a call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020112fu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020112au); RETCHK(0x1020112fu, 0x1020112au); LOADALL;
  /* 1020112f add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201132 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201140(CPU *c) {
  NATIVE_HOOK(0x10201140u) REGS; LOADALL;
L_10201140:;
  /* 10201140 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10201141 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10201143 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10201146 sub esp, 0x158 */ { u32 a_ = esp, b_ = 0x158u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020114c mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201151 mov dword ptr [esp + 0x154], eax */ { const u32 m_ = (u32)(esp + 0x154u); M32(m_) = (u32)(eax); }
  /* 10201158 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020115a mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 1020115e mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10201162 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 10201166 mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1020116a mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 1020116e mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 10201172 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 10201176 mov word ptr [esp + 0x1d], ax */ { const u32 m_ = (u32)(esp + 0x1du); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1020117b push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020117c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1020117d mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1020117f mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 10201184 mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201188 mov ecx, 0x4c */ { ecx = (u32)(0x4cu); }
  /* 1020118d lea edi, [esp + 0x28] */ edi = (u32)((u32)(esp + 0x28u));
  /* 10201191 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10201193 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10201196 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10201198 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201199 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 1020119d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020119e call 0x10204e10 */ esp -= 4; M32(esp) = 0x102011a3u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020119eu); RETCHK(0x102011a3u, 0x1020119eu); LOADALL;
  /* 102011a3 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 102011a6 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 102011a8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102011a9 lea ecx, [esp + 0x3c] */ ecx = (u32)((u32)(esp + 0x3cu));
  /* 102011ad push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102011ae call 0x10204e10 */ esp -= 4; M32(esp) = 0x102011b3u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102011aeu); RETCHK(0x102011b3u, 0x102011aeu); LOADALL;
  /* 102011b3 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 102011b6 push 0xf */ { u32 v_ = 0xfu; esp -= 4; M32(esp) = v_; }
  /* 102011b8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102011b9 lea eax, [esp + 0x68] */ eax = (u32)((u32)(esp + 0x68u));
  /* 102011bd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102011be call 0x10204e10 */ esp -= 4; M32(esp) = 0x102011c3u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102011beu); RETCHK(0x102011c3u, 0x102011beu); LOADALL;
  /* 102011c3 mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 102011c6 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 102011cb push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102011cc lea edx, [esp + 0x84] */ edx = (u32)((u32)(esp + 0x84u));
  /* 102011d3 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102011d4 call 0x10204e10 */ esp -= 4; M32(esp) = 0x102011d9u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102011d4u); RETCHK(0x102011d9u, 0x102011d4u); LOADALL;
  /* 102011d9 mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 102011dc add esp, 0x30 */ { u32 a_ = esp, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102011df push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102011e0 lea ecx, [esp + 0xc] */ ecx = (u32)((u32)(esp + 0xcu));
  /* 102011e4 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102011e5 push 0x3ea */ { u32 v_ = 0x3eau; esp -= 4; M32(esp) = v_; }
  /* 102011ea mov ecx, esi */ { ecx = (u32)(esi); }
  /* 102011ec call 0x10201040 */ esp -= 4; M32(esp) = 0x102011f1u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102011ecu); RETCHK(0x102011f1u, 0x102011ecu); LOADALL;
  /* 102011f1 mov ecx, dword ptr [esp + 0x15c] */ { const u32 m_ = (u32)(esp + 0x15cu); ecx = (u32)(M32(m_)); }
  /* 102011f8 call 0x10204f65 */ esp -= 4; M32(esp) = 0x102011fdu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x102011f8u); RETCHK(0x102011fdu, 0x102011f8u); LOADALL;
  /* 102011fd pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102011fe pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102011ff mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10201201 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10201202 ret 0x14 */ c->popped = M32(esp); esp += 24u; SAVEALL; return;
}

void F_10201210(CPU *c) {
  NATIVE_HOOK(0x10201210u) REGS; LOADALL;
L_10201210:;
  /* 10201210 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201213 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201218 mov dl, byte ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1020121c mov dword ptr [esp + 0x24], eax */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(eax); }
  /* 10201220 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10201222 mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10201226 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 1020122a mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1020122e mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 10201232 mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10201236 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201237 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 1020123b mov dword ptr [esp + 0x1d], eax */ { const u32 m_ = (u32)(esp + 0x1du); M32(m_) = (u32)(eax); }
  /* 1020123f test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10201241 mov edx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); edx = (u32)(M32(m_)); }
  /* 10201245 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10201247 mov dword ptr [esp + 0x25], eax */ { const u32 m_ = (u32)(esp + 0x25u); M32(m_) = (u32)(eax); }
  /* 1020124b mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1020124d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020124e lea eax, [esp + 0xd] */ eax = (u32)((u32)(esp + 0xdu));
  /* 10201252 setne cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 10201255 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201256 mov byte ptr [esp + 0x10], cl */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1020125a call 0x10204e10 */ esp -= 4; M32(esp) = 0x1020125fu; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020125au); RETCHK(0x1020125fu, 0x1020125au); LOADALL;
  /* 1020125f mov ecx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); ecx = (u32)(M32(m_)); }
  /* 10201263 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201266 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201267 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 1020126b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020126c push 0x3ee */ { u32 v_ = 0x3eeu; esp -= 4; M32(esp) = v_; }
  /* 10201271 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201273 call 0x10201040 */ esp -= 4; M32(esp) = 0x10201278u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201273u); RETCHK(0x10201278u, 0x10201273u); LOADALL;
  /* 10201278 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 1020127c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020127d call 0x10204f65 */ esp -= 4; M32(esp) = 0x10201282u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020127du); RETCHK(0x10201282u, 0x1020127du); LOADALL;
  /* 10201282 add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201285 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201290(CPU *c) {
  NATIVE_HOOK(0x10201290u) REGS; LOADALL;
L_10201290:;
  /* 10201290 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201293 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201298 mov edx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); edx = (u32)(M32(m_)); }
  /* 1020129c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1020129d mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1020129f xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 102012a1 mov dword ptr [esp + 5], ecx */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(ecx); }
  /* 102012a5 mov dword ptr [esp + 9], ecx */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(ecx); }
  /* 102012a9 mov dword ptr [esp + 0xd], ecx */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(ecx); }
  /* 102012ad mov dword ptr [esp + 0x11], ecx */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(ecx); }
  /* 102012b1 mov dword ptr [esp + 0x15], ecx */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(ecx); }
  /* 102012b5 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 102012b9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102012bb mov dword ptr [esp + 0x19], ecx */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(ecx); }
  /* 102012bf push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 102012c1 mov byte ptr [esp + 8], al */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102012c5 mov dword ptr [esp + 0x21], ecx */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(ecx); }
  /* 102012c9 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 102012cd push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102012ce lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 102012d2 mov word ptr [esp + 0x29], cx */ { const u32 m_ = (u32)(esp + 0x29u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 102012d7 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102012d8 mov byte ptr [esp + 0x2f], cl */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 102012dc call 0x10204e10 */ esp -= 4; M32(esp) = 0x102012e1u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102012dcu); RETCHK(0x102012e1u, 0x102012dcu); LOADALL;
  /* 102012e1 mov edx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); edx = (u32)(M32(m_)); }
  /* 102012e5 mov ecx, dword ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); ecx = (u32)(M32(m_)); }
  /* 102012e9 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102012ec push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102012ed lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 102012f1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102012f2 mov dword ptr [esp + 0x2c], ecx */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(ecx); }
  /* 102012f6 push 0x3f0 */ { u32 v_ = 0x3f0u; esp -= 4; M32(esp) = v_; }
  /* 102012fb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 102012fd call 0x10201040 */ esp -= 4; M32(esp) = 0x10201302u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102012fdu); RETCHK(0x10201302u, 0x102012fdu); LOADALL;
  /* 10201302 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 10201306 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201307 call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020130cu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201307u); RETCHK(0x1020130cu, 0x10201307u); LOADALL;
  /* 1020130c add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020130f ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201320(CPU *c) {
  NATIVE_HOOK(0x10201320u) REGS; LOADALL;
L_10201320:;
  /* 10201320 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201324 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201325 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 10201329 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020132a push 0x3f3 */ { u32 v_ = 0x3f3u; esp -= 4; M32(esp) = v_; }
  /* 1020132f call 0x10201040 */ esp -= 4; M32(esp) = 0x10201334u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x1020132fu); RETCHK(0x10201334u, 0x1020132fu); LOADALL;
  /* 10201334 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10201340(CPU *c) {
  NATIVE_HOOK(0x10201340u) REGS; LOADALL;
L_10201340:;
  /* 10201340 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201343 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201348 mov dword ptr [esp + 0x24], eax */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(eax); }
  /* 1020134c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020134e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10201352 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10201356 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1020135a mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1020135e mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10201362 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201363 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 10201367 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201369 mov ecx, dword ptr [esp + 0x30] */ { const u32 m_ = (u32)(esp + 0x30u); ecx = (u32)(M32(m_)); }
  /* 1020136d push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 1020136f mov dword ptr [esp + 0x21], eax */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(eax); }
  /* 10201373 mov word ptr [esp + 0x25], ax */ { const u32 m_ = (u32)(esp + 0x25u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 10201378 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201379 lea edx, [esp + 0xc] */ edx = (u32)((u32)(esp + 0xcu));
  /* 1020137d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020137e mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10201383 mov byte ptr [esp + 0x2f], al */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201387 mov byte ptr [esp + 0x30], al */ { const u32 m_ = (u32)(esp + 0x30u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020138b call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201390u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020138bu); RETCHK(0x10201390u, 0x1020138bu); LOADALL;
  /* 10201390 mov ecx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); ecx = (u32)(M32(m_)); }
  /* 10201394 mov al, byte ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10201398 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020139b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020139c lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102013a0 test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 102013a2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102013a3 setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 102013a6 push 0x3f6 */ { u32 v_ = 0x3f6u; esp -= 4; M32(esp) = v_; }
  /* 102013ab mov ecx, esi */ { ecx = (u32)(esi); }
  /* 102013ad mov byte ptr [esp + 0x30], al */ { const u32 m_ = (u32)(esp + 0x30u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102013b1 call 0x10201040 */ esp -= 4; M32(esp) = 0x102013b6u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102013b1u); RETCHK(0x102013b6u, 0x102013b1u); LOADALL;
  /* 102013b6 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 102013ba pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102013bb call 0x10204f65 */ esp -= 4; M32(esp) = 0x102013c0u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x102013bbu); RETCHK(0x102013c0u, 0x102013bbu); LOADALL;
  /* 102013c0 add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102013c3 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_102013d0(CPU *c) {
  NATIVE_HOOK(0x102013d0u) REGS; LOADALL;
L_102013d0:;
  /* 102013d0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102013d4 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 102013d8 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 102013dc push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102013dd lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 102013e1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102013e2 push 0x3f9 */ { u32 v_ = 0x3f9u; esp -= 4; M32(esp) = v_; }
  /* 102013e7 call 0x10201040 */ esp -= 4; M32(esp) = 0x102013ecu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102013e7u); RETCHK(0x102013ecu, 0x102013e7u); LOADALL;
  /* 102013ec ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_102013f0(CPU *c) {
  NATIVE_HOOK(0x102013f0u) REGS; LOADALL;
L_102013f0:;
  /* 102013f0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102013f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102013f5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102013f9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102013fa push 0x3fb */ { u32 v_ = 0x3fbu; esp -= 4; M32(esp) = v_; }
  /* 102013ff call 0x10201040 */ esp -= 4; M32(esp) = 0x10201404u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102013ffu); RETCHK(0x10201404u, 0x102013ffu); LOADALL;
  /* 10201404 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10201410(CPU *c) {
  NATIVE_HOOK(0x10201410u) REGS; LOADALL;
L_10201410:;
  /* 10201410 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10201411 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10201413 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10201416 sub esp, 0x208 */ { u32 a_ = esp, b_ = 0x208u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020141c mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201421 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201422 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10201423 mov dword ptr [esp + 0x20c], eax */ { const u32 m_ = (u32)(esp + 0x20cu); M32(m_) = (u32)(eax); }
  /* 1020142a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1020142c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020142e mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 10201433 mov ecx, 0x7f */ { ecx = (u32)(0x7fu); }
  /* 10201438 lea edi, [esp + 9] */ edi = (u32)((u32)(esp + 0x9u));
  /* 1020143c rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1020143e stosw word ptr es:[edi], ax */ { u32 st_ = c->df ? (u32)-2 : 2u; M16(edi) = (u16)(eax & 0xffffu); edi += st_; }
  /* 10201440 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10201441 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10201444 push 0x1ff */ { u32 v_ = 0x1ffu; esp -= 4; M32(esp) = v_; }
  /* 10201449 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020144a lea ecx, [esp + 0x10] */ ecx = (u32)((u32)(esp + 0x10u));
  /* 1020144e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020144f call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201454u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020144fu); RETCHK(0x10201454u, 0x1020144fu); LOADALL;
  /* 10201454 mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201457 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020145a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020145b lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 1020145f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201460 push 0x3fe */ { u32 v_ = 0x3feu; esp -= 4; M32(esp) = v_; }
  /* 10201465 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201467 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020146cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201467u); RETCHK(0x1020146cu, 0x10201467u); LOADALL;
  /* 1020146c mov ecx, dword ptr [esp + 0x20c] */ { const u32 m_ = (u32)(esp + 0x20cu); ecx = (u32)(M32(m_)); }
  /* 10201473 call 0x10204f65 */ esp -= 4; M32(esp) = 0x10201478u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201473u); RETCHK(0x10201478u, 0x10201473u); LOADALL;
  /* 10201478 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201479 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020147a mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1020147c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1020147d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201480(CPU *c) {
  NATIVE_HOOK(0x10201480u) REGS; LOADALL;
L_10201480:;
  /* 10201480 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10201481 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10201483 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10201486 sub esp, 0x228 */ { u32 a_ = esp, b_ = 0x228u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020148c mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201491 mov dword ptr [esp + 0x224], eax */ { const u32 m_ = (u32)(esp + 0x224u); M32(m_) = (u32)(eax); }
  /* 10201498 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020149a mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 1020149e mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 102014a2 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 102014a6 mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 102014aa mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 102014ae mov dword ptr [esp + 0x15], eax */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(eax); }
  /* 102014b2 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 102014b6 mov word ptr [esp + 0x1d], ax */ { const u32 m_ = (u32)(esp + 0x1du); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 102014bb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102014bc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 102014bd mov esi, ecx */ { esi = (u32)(ecx); }
  /* 102014bf mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 102014c4 mov byte ptr [esp + 0x27], al */ { const u32 m_ = (u32)(esp + 0x27u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 102014c8 mov ecx, 0x80 */ { ecx = (u32)(0x80u); }
  /* 102014cd lea edi, [esp + 0x28] */ edi = (u32)((u32)(esp + 0x28u));
  /* 102014d1 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 102014d3 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 102014d6 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 102014d8 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102014d9 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 102014dd push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102014de call 0x10204e10 */ esp -= 4; M32(esp) = 0x102014e3u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102014deu); RETCHK(0x102014e3u, 0x102014deu); LOADALL;
  /* 102014e3 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 102014e6 push 0x1ff */ { u32 v_ = 0x1ffu; esp -= 4; M32(esp) = v_; }
  /* 102014eb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102014ec lea ecx, [esp + 0x3c] */ ecx = (u32)((u32)(esp + 0x3cu));
  /* 102014f0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102014f1 call 0x10204e10 */ esp -= 4; M32(esp) = 0x102014f6u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102014f1u); RETCHK(0x102014f6u, 0x102014f1u); LOADALL;
  /* 102014f6 mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 102014f9 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102014fc push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102014fd lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 10201501 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201502 push 0x400 */ { u32 v_ = 0x400u; esp -= 4; M32(esp) = v_; }
  /* 10201507 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201509 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020150eu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201509u); RETCHK(0x1020150eu, 0x10201509u); LOADALL;
  /* 1020150e mov ecx, dword ptr [esp + 0x22c] */ { const u32 m_ = (u32)(esp + 0x22cu); ecx = (u32)(M32(m_)); }
  /* 10201515 call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020151au; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201515u); RETCHK(0x1020151au, 0x10201515u); LOADALL;
  /* 1020151a pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1020151b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020151c mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1020151e pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1020151f ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201530(CPU *c) {
  NATIVE_HOOK(0x10201530u) REGS; LOADALL;
L_10201530:;
  /* 10201530 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201534 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201538 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 1020153c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020153d lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201541 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201542 push 0x402 */ { u32 v_ = 0x402u; esp -= 4; M32(esp) = v_; }
  /* 10201547 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020154cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201547u); RETCHK(0x1020154cu, 0x10201547u); LOADALL;
  /* 1020154c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201550(CPU *c) {
  NATIVE_HOOK(0x10201550u) REGS; LOADALL;
L_10201550:;
  /* 10201550 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10201551 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10201553 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10201556 sub esp, 0x108 */ { u32 a_ = esp, b_ = 0x108u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020155c mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201561 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201562 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10201563 mov dword ptr [esp + 0x10c], eax */ { const u32 m_ = (u32)(esp + 0x10cu); M32(m_) = (u32)(eax); }
  /* 1020156a mov esi, ecx */ { esi = (u32)(ecx); }
  /* 1020156c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020156e mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 10201573 mov ecx, 0x3f */ { ecx = (u32)(0x3fu); }
  /* 10201578 lea edi, [esp + 9] */ edi = (u32)((u32)(esp + 0x9u));
  /* 1020157c rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1020157e stosw word ptr es:[edi], ax */ { u32 st_ = c->df ? (u32)-2 : 2u; M16(edi) = (u16)(eax & 0xffffu); edi += st_; }
  /* 10201580 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 10201581 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10201584 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 10201589 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020158a lea ecx, [esp + 0x10] */ ecx = (u32)((u32)(esp + 0x10u));
  /* 1020158e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020158f call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201594u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020158fu); RETCHK(0x10201594u, 0x1020158fu); LOADALL;
  /* 10201594 mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201597 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020159a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020159b lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 1020159f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102015a0 push 0x404 */ { u32 v_ = 0x404u; esp -= 4; M32(esp) = v_; }
  /* 102015a5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 102015a7 call 0x10201040 */ esp -= 4; M32(esp) = 0x102015acu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102015a7u); RETCHK(0x102015acu, 0x102015a7u); LOADALL;
  /* 102015ac mov ecx, dword ptr [esp + 0x10c] */ { const u32 m_ = (u32)(esp + 0x10cu); ecx = (u32)(M32(m_)); }
  /* 102015b3 call 0x10204f65 */ esp -= 4; M32(esp) = 0x102015b8u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x102015b3u); RETCHK(0x102015b8u, 0x102015b3u); LOADALL;
  /* 102015b8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102015b9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102015ba mov esp, ebp */ { esp = (u32)(ebp); }
  /* 102015bc pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 102015bd ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_102015c0(CPU *c) {
  NATIVE_HOOK(0x102015c0u) REGS; LOADALL;
L_102015c0:;
  /* 102015c0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 102015c1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 102015c3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 102015c6 sub esp, 0x108 */ { u32 a_ = esp, b_ = 0x108u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102015cc mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 102015d1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102015d2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 102015d3 mov dword ptr [esp + 0x10c], eax */ { const u32 m_ = (u32)(esp + 0x10cu); M32(m_) = (u32)(eax); }
  /* 102015da mov esi, ecx */ { esi = (u32)(ecx); }
  /* 102015dc xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102015de mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 102015e3 mov ecx, 0x3f */ { ecx = (u32)(0x3fu); }
  /* 102015e8 lea edi, [esp + 9] */ edi = (u32)((u32)(esp + 0x9u));
  /* 102015ec rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 102015ee stosw word ptr es:[edi], ax */ { u32 st_ = c->df ? (u32)-2 : 2u; M16(edi) = (u16)(eax & 0xffffu); edi += st_; }
  /* 102015f0 stosb byte ptr es:[edi], al */ { u32 st_ = c->df ? (u32)-1 : 1u; M8(edi) = (u8)(eax & 0xffu); edi += st_; }
  /* 102015f1 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 102015f4 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 102015f9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102015fa lea ecx, [esp + 0x10] */ ecx = (u32)((u32)(esp + 0x10u));
  /* 102015fe push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102015ff call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201604u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x102015ffu); RETCHK(0x10201604u, 0x102015ffu); LOADALL;
  /* 10201604 mov edx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201607 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020160a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020160b lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 1020160f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201610 push 0x407 */ { u32 v_ = 0x407u; esp -= 4; M32(esp) = v_; }
  /* 10201615 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201617 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020161cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201617u); RETCHK(0x1020161cu, 0x10201617u); LOADALL;
  /* 1020161c mov ecx, dword ptr [esp + 0x10c] */ { const u32 m_ = (u32)(esp + 0x10cu); ecx = (u32)(M32(m_)); }
  /* 10201623 call 0x10204f65 */ esp -= 4; M32(esp) = 0x10201628u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201623u); RETCHK(0x10201628u, 0x10201623u); LOADALL;
  /* 10201628 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201629 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020162a mov esp, ebp */ { esp = (u32)(ebp); }
  /* 1020162c pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1020162d ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201630(CPU *c) {
  NATIVE_HOOK(0x10201630u) REGS; LOADALL;
L_10201630:;
  /* 10201630 sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201633 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201638 mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 1020163c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020163e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10201642 mov dword ptr [esp + 5], eax */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(eax); }
  /* 10201646 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 1020164a mov dword ptr [esp + 0xd], eax */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(eax); }
  /* 1020164e mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10201652 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201653 mov dword ptr [esp + 0x19], eax */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(eax); }
  /* 10201657 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201659 mov ecx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 1020165d push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 1020165f mov dword ptr [esp + 0x21], eax */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(eax); }
  /* 10201663 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201664 lea edx, [esp + 0xc] */ edx = (u32)((u32)(esp + 0xcu));
  /* 10201668 mov word ptr [esp + 0x29], ax */ { const u32 m_ = (u32)(esp + 0x29u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1020166d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020166e mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10201673 mov byte ptr [esp + 0x2f], al */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201677 call 0x10204e10 */ esp -= 4; M32(esp) = 0x1020167cu; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x10201677u); RETCHK(0x1020167cu, 0x10201677u); LOADALL;
  /* 1020167c mov eax, dword ptr [esp + 0x3c] */ { const u32 m_ = (u32)(esp + 0x3cu); eax = (u32)(M32(m_)); }
  /* 10201680 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201683 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201684 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 10201688 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201689 push 0x40a */ { u32 v_ = 0x40au; esp -= 4; M32(esp) = v_; }
  /* 1020168e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10201690 call 0x10201040 */ esp -= 4; M32(esp) = 0x10201695u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201690u); RETCHK(0x10201695u, 0x10201690u); LOADALL;
  /* 10201695 mov ecx, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10201699 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1020169a call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020169fu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x1020169au); RETCHK(0x1020169fu, 0x1020169au); LOADALL;
  /* 1020169f add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102016a2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_102016b0(CPU *c) {
  NATIVE_HOOK(0x102016b0u) REGS; LOADALL;
L_102016b0:;
  /* 102016b0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102016b4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102016b5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102016b9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102016ba push 0x410 */ { u32 v_ = 0x410u; esp -= 4; M32(esp) = v_; }
  /* 102016bf call 0x10201040 */ esp -= 4; M32(esp) = 0x102016c4u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102016bfu); RETCHK(0x102016c4u, 0x102016bfu); LOADALL;
  /* 102016c4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_102016d0(CPU *c) {
  NATIVE_HOOK(0x102016d0u) REGS; LOADALL;
L_102016d0:;
  /* 102016d0 sub esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102016d3 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 102016d8 mov edx, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); edx = (u32)(M32(m_)); }
  /* 102016dc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102016dd mov esi, ecx */ { esi = (u32)(ecx); }
  /* 102016df xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 102016e1 mov dword ptr [esp + 5], ecx */ { const u32 m_ = (u32)(esp + 0x5u); M32(m_) = (u32)(ecx); }
  /* 102016e5 mov dword ptr [esp + 9], ecx */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(ecx); }
  /* 102016e9 mov dword ptr [esp + 0xd], ecx */ { const u32 m_ = (u32)(esp + 0xdu); M32(m_) = (u32)(ecx); }
  /* 102016ed mov dword ptr [esp + 0x11], ecx */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(ecx); }
  /* 102016f1 mov dword ptr [esp + 0x15], ecx */ { const u32 m_ = (u32)(esp + 0x15u); M32(m_) = (u32)(ecx); }
  /* 102016f5 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 102016f9 xor al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 1); eax = (eax & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 102016fb mov dword ptr [esp + 0x19], ecx */ { const u32 m_ = (u32)(esp + 0x19u); M32(m_) = (u32)(ecx); }
  /* 102016ff push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10201701 mov byte ptr [esp + 8], al */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201705 mov dword ptr [esp + 0x21], ecx */ { const u32 m_ = (u32)(esp + 0x21u); M32(m_) = (u32)(ecx); }
  /* 10201709 mov byte ptr [esp + 0x28], al */ { const u32 m_ = (u32)(esp + 0x28u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1020170d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020170e lea eax, [esp + 0xc] */ eax = (u32)((u32)(esp + 0xcu));
  /* 10201712 mov word ptr [esp + 0x29], cx */ { const u32 m_ = (u32)(esp + 0x29u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 10201717 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201718 mov byte ptr [esp + 0x2f], cl */ { const u32 m_ = (u32)(esp + 0x2fu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1020171c call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201721u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020171cu); RETCHK(0x10201721u, 0x1020171cu); LOADALL;
  /* 10201721 mov edx, dword ptr [esp + 0x44] */ { const u32 m_ = (u32)(esp + 0x44u); edx = (u32)(M32(m_)); }
  /* 10201725 mov cl, byte ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10201729 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020172c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020172d lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201731 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201732 mov byte ptr [esp + 0x2c], cl */ { const u32 m_ = (u32)(esp + 0x2cu); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10201736 push 0x40d */ { u32 v_ = 0x40du; esp -= 4; M32(esp) = v_; }
  /* 1020173b mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1020173d call 0x10201040 */ esp -= 4; M32(esp) = 0x10201742u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x1020173du); RETCHK(0x10201742u, 0x1020173du); LOADALL;
  /* 10201742 mov ecx, dword ptr [esp + 0x28] */ { const u32 m_ = (u32)(esp + 0x28u); ecx = (u32)(M32(m_)); }
  /* 10201746 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201747 call 0x10204f65 */ esp -= 4; M32(esp) = 0x1020174cu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201747u); RETCHK(0x1020174cu, 0x10201747u); LOADALL;
  /* 1020174c add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1020174f ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201760(CPU *c) {
  NATIVE_HOOK(0x10201760u) REGS; LOADALL;
L_10201760:;
  /* 10201760 sub esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201763 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201768 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 1020176c xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020176e mov dword ptr [esp + 1], eax */ { const u32 m_ = (u32)(esp + 0x1u); M32(m_) = (u32)(eax); }
  /* 10201772 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201773 mov dword ptr [esp + 9], eax */ { const u32 m_ = (u32)(esp + 0x9u); M32(m_) = (u32)(eax); }
  /* 10201777 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201779 mov ecx, dword ptr [esp + 0x1c] */ { const u32 m_ = (u32)(esp + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 1020177d push 0xf */ { u32 v_ = 0xfu; esp -= 4; M32(esp) = v_; }
  /* 1020177f mov dword ptr [esp + 0x11], eax */ { const u32 m_ = (u32)(esp + 0x11u); M32(m_) = (u32)(eax); }
  /* 10201783 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201784 lea edx, [esp + 0xc] */ edx = (u32)((u32)(esp + 0xcu));
  /* 10201788 mov word ptr [esp + 0x19], ax */ { const u32 m_ = (u32)(esp + 0x19u); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1020178d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020178e mov byte ptr [esp + 0x10], 0 */ { const u32 m_ = (u32)(esp + 0x10u); M8(m_) = (u8)(0x0u); }
  /* 10201793 mov byte ptr [esp + 0x1f], al */ { const u32 m_ = (u32)(esp + 0x1fu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10201797 call 0x10204e10 */ esp -= 4; M32(esp) = 0x1020179cu; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x10201797u); RETCHK(0x1020179cu, 0x10201797u); LOADALL;
  /* 1020179c mov eax, dword ptr [esp + 0x2c] */ { const u32 m_ = (u32)(esp + 0x2cu); eax = (u32)(M32(m_)); }
  /* 102017a0 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102017a3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102017a4 lea ecx, [esp + 8] */ ecx = (u32)((u32)(esp + 0x8u));
  /* 102017a8 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 102017a9 push 0x477 */ { u32 v_ = 0x477u; esp -= 4; M32(esp) = v_; }
  /* 102017ae mov ecx, esi */ { ecx = (u32)(esi); }
  /* 102017b0 call 0x10201040 */ esp -= 4; M32(esp) = 0x102017b5u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102017b0u); RETCHK(0x102017b5u, 0x102017b0u); LOADALL;
  /* 102017b5 mov ecx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 102017b9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102017ba call 0x10204f65 */ esp -= 4; M32(esp) = 0x102017bfu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x102017bau); RETCHK(0x102017bfu, 0x102017bau); LOADALL;
  /* 102017bf add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102017c2 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_102017d0(CPU *c) {
  NATIVE_HOOK(0x102017d0u) REGS; LOADALL;
L_102017d0:;
  /* 102017d0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102017d4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102017d5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102017d9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102017da push 0x479 */ { u32 v_ = 0x479u; esp -= 4; M32(esp) = v_; }
  /* 102017df call 0x10201040 */ esp -= 4; M32(esp) = 0x102017e4u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102017dfu); RETCHK(0x102017e4u, 0x102017dfu); LOADALL;
  /* 102017e4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_102017f0(CPU *c) {
  NATIVE_HOOK(0x102017f0u) REGS; LOADALL;
L_102017f0:;
  /* 102017f0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102017f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102017f5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102017f9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102017fa push 0x47b */ { u32 v_ = 0x47bu; esp -= 4; M32(esp) = v_; }
  /* 102017ff call 0x10201040 */ esp -= 4; M32(esp) = 0x10201804u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102017ffu); RETCHK(0x10201804u, 0x102017ffu); LOADALL;
  /* 10201804 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10201810(CPU *c) {
  NATIVE_HOOK(0x10201810u) REGS; LOADALL;
L_10201810:;
  /* 10201810 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201814 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201815 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 10201819 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020181a push 0x4b0 */ { u32 v_ = 0x4b0u; esp -= 4; M32(esp) = v_; }
  /* 1020181f call 0x10201040 */ esp -= 4; M32(esp) = 0x10201824u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x1020181fu); RETCHK(0x10201824u, 0x1020181fu); LOADALL;
  /* 10201824 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10201830(CPU *c) {
  NATIVE_HOOK(0x10201830u) REGS; LOADALL;
L_10201830:;
  /* 10201830 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201834 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201838 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 1020183c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020183d lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201841 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201842 push 0x4b2 */ { u32 v_ = 0x4b2u; esp -= 4; M32(esp) = v_; }
  /* 10201847 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020184cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201847u); RETCHK(0x1020184cu, 0x10201847u); LOADALL;
  /* 1020184c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201850(CPU *c) {
  NATIVE_HOOK(0x10201850u) REGS; LOADALL;
L_10201850:;
  /* 10201850 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201854 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201858 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 1020185c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020185d lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201861 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201862 push 0x4b4 */ { u32 v_ = 0x4b4u; esp -= 4; M32(esp) = v_; }
  /* 10201867 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020186cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201867u); RETCHK(0x1020186cu, 0x10201867u); LOADALL;
  /* 1020186c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201870(CPU *c) {
  NATIVE_HOOK(0x10201870u) REGS; LOADALL;
L_10201870:;
  /* 10201870 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201874 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201878 mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 1020187c push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020187d lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201881 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201882 push 0x4b6 */ { u32 v_ = 0x4b6u; esp -= 4; M32(esp) = v_; }
  /* 10201887 call 0x10201040 */ esp -= 4; M32(esp) = 0x1020188cu; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x10201887u); RETCHK(0x1020188cu, 0x10201887u); LOADALL;
  /* 1020188c ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10201890(CPU *c) {
  NATIVE_HOOK(0x10201890u) REGS; LOADALL;
L_10201890:;
  /* 10201890 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10201894 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201895 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 10201899 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020189a push 0x4b8 */ { u32 v_ = 0x4b8u; esp -= 4; M32(esp) = v_; }
  /* 1020189f call 0x10201040 */ esp -= 4; M32(esp) = 0x102018a4u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x1020189fu); RETCHK(0x102018a4u, 0x1020189fu); LOADALL;
  /* 102018a4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_102018b0(CPU *c) {
  NATIVE_HOOK(0x102018b0u) REGS; LOADALL;
L_102018b0:;
  /* 102018b0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 102018b4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102018b5 lea edx, [esp + 8] */ edx = (u32)((u32)(esp + 0x8u));
  /* 102018b9 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 102018ba push 0x4ba */ { u32 v_ = 0x4bau; esp -= 4; M32(esp) = v_; }
  /* 102018bf call 0x10201040 */ esp -= 4; M32(esp) = 0x102018c4u; SAVEALL; F_10201040(c); ABI_CHECK(0x10201040u, 0x102018bfu); RETCHK(0x102018c4u, 0x102018bfu); LOADALL;
  /* 102018c4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_102018d0(CPU *c) {
  NATIVE_HOOK(0x102018d0u) REGS; LOADALL;
L_102018d0:;
  /* 102018d0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 102018d1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 102018d3 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 102018d6 sub esp, 0x470 */ { u32 a_ = esp, b_ = 0x470u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102018dc mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 102018e1 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 102018e4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 102018e5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 102018e6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 102018e8 mov dword ptr [esp + 0x474], eax */ { const u32 m_ = (u32)(esp + 0x474u); M32(m_) = (u32)(eax); }
  /* 102018ef xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 102018f1 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 102018f9 mov ecx, 0x8d */ { ecx = (u32)(0x8du); }
  /* 102018fe lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10201902 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10201904 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10201907 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 1020190b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020190c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1020190d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020190e push 0x3e9 */ { u32 v_ = 0x3e9u; esp -= 4; M32(esp) = v_; }
  /* 10201913 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201916 call 0x10204ac0 */ esp -= 4; M32(esp) = 0x1020191bu; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201916u); RETCHK(0x1020191bu, 0x10201916u); LOADALL;
  /* 1020191b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1020191d jl 0x102019e5 */ if (LT_) goto L_102019e5;
  /* 10201923 mov dx, word ptr [esp + 0x236] */ { const u32 m_ = (u32)(esp + 0x236u); edx = (edx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1020192b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1020192d mov ecx, 0x8b */ { ecx = (u32)(0x8bu); }
  /* 10201932 lea edi, [esp + 0x244] */ edi = (u32)((u32)(esp + 0x244u));
  /* 10201939 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1020193b mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1020193f mov cx, word ptr [esp + 0x234] */ { const u32 m_ = (u32)(esp + 0x234u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10201947 mov dword ptr [esp + 0x240], eax */ { const u32 m_ = (u32)(esp + 0x240u); M32(m_) = (u32)(eax); }
  /* 1020194e push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10201950 lea eax, [esp + 0x18] */ eax = (u32)((u32)(esp + 0x18u));
  /* 10201954 mov word ptr [esp + 0x468], cx */ { const u32 m_ = (u32)(esp + 0x468u); M16(m_) = (u16)((ecx & 0xffffu)); }
  /* 1020195c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1020195d lea ecx, [esp + 0x24c] */ ecx = (u32)((u32)(esp + 0x24cu));
  /* 10201964 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201965 mov word ptr [esp + 0x472], dx */ { const u32 m_ = (u32)(esp + 0x472u); M16(m_) = (u16)((edx & 0xffffu)); }
  /* 1020196d call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201972u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020196du); RETCHK(0x10201972u, 0x1020196du); LOADALL;
  /* 10201972 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 10201977 lea edx, [esp + 0x44] */ edx = (u32)((u32)(esp + 0x44u));
  /* 1020197b push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020197c lea eax, [esp + 0x278] */ eax = (u32)((u32)(esp + 0x278u));
  /* 10201983 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201984 call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201989u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x10201984u); RETCHK(0x10201989u, 0x10201984u); LOADALL;
  /* 10201989 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 1020198e lea ecx, [esp + 0x150] */ ecx = (u32)((u32)(esp + 0x150u));
  /* 10201995 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201996 lea edx, [esp + 0x384] */ edx = (u32)((u32)(esp + 0x384u));
  /* 1020199d push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1020199e call 0x10204e10 */ esp -= 4; M32(esp) = 0x102019a3u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x1020199eu); RETCHK(0x102019a3u, 0x1020199eu); LOADALL;
  /* 102019a3 mov eax, dword ptr [esp + 0x25c] */ { const u32 m_ = (u32)(esp + 0x25cu); eax = (u32)(M32(m_)); }
  /* 102019aa mov ecx, dword ptr [esp + 0x260] */ { const u32 m_ = (u32)(esp + 0x260u); ecx = (u32)(M32(m_)); }
  /* 102019b1 mov dword ptr [esp + 0x48c], eax */ { const u32 m_ = (u32)(esp + 0x48cu); M32(m_) = (u32)(eax); }
  /* 102019b8 mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 102019bb add esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 102019be push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102019bf lea eax, [esp + 0x244] */ eax = (u32)((u32)(esp + 0x244u));
  /* 102019c6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102019c7 mov eax, dword ptr [esp + 0x15] */ { const u32 m_ = (u32)(esp + 0x15u); eax = (u32)(M32(m_)); }
  /* 102019cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102019cc mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 102019d0 mov dword ptr [esp + 0x478], ecx */ { const u32 m_ = (u32)(esp + 0x478u); M32(m_) = (u32)(ecx); }
  /* 102019d7 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 102019da mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 102019dc push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102019dd mov eax, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); eax = (u32)(M32(m_)); }
  /* 102019e1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 102019e2 call dword ptr [edx + 4] */ { const u32 m_ = (u32)(edx + 0x4u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x102019e5u; SAVEALL; call_ind(c, t_); RETCHK(0x102019e5u, 0x102019e2u); LOADALL; }
L_102019e5:;
  /* 102019e5 mov ecx, dword ptr [esp + 0x474] */ { const u32 m_ = (u32)(esp + 0x474u); ecx = (u32)(M32(m_)); }
  /* 102019ec call 0x10204f65 */ esp -= 4; M32(esp) = 0x102019f1u; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x102019ecu); RETCHK(0x102019f1u, 0x102019ecu); LOADALL;
  /* 102019f1 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 102019f2 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 102019f3 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 102019f5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 102019f6 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201a00(CPU *c) {
  NATIVE_HOOK(0x10201a00u) REGS; LOADALL;
L_10201a00:;
  /* 10201a00 sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201a03 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201a07 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10201a09 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201a0a mov dword ptr [esp + 4], eax */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(eax); }
  /* 10201a0e mov dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(eax); }
  /* 10201a12 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201a14 mov ecx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 10201a18 lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10201a1c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201a1d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201a1e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201a1f push 0x3eb */ { u32 v_ = 0x3ebu; esp -= 4; M32(esp) = v_; }
  /* 10201a24 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201a27 call 0x10204ac0 */ esp -= 4; M32(esp) = 0x10201a2cu; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201a27u); RETCHK(0x10201a2cu, 0x10201a27u); LOADALL;
  /* 10201a2c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201a2e jl 0x10201a47 */ if (LT_) goto L_10201a47;
  /* 10201a30 mov edx, dword ptr [esp + 0x18] */ { const u32 m_ = (u32)(esp + 0x18u); edx = (u32)(M32(m_)); }
  /* 10201a34 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10201a37 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10201a39 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201a3a mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201a3e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201a3f mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 10201a43 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201a44 call dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201a47u; SAVEALL; call_ind(c, t_); RETCHK(0x10201a47u, 0x10201a44u); LOADALL; }
L_10201a47:;
  /* 10201a47 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201a48 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201a4b ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201a50(CPU *c) {
  NATIVE_HOOK(0x10201a50u) REGS; LOADALL;
L_10201a50:;
  /* 10201a50 sub esp, 0x74 */ { u32 a_ = esp, b_ = 0x74u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201a53 mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201a58 mov edx, dword ptr [esp + 0x78] */ { const u32 m_ = (u32)(esp + 0x78u); edx = (u32)(M32(m_)); }
  /* 10201a5c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201a5d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10201a5e mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201a60 mov dword ptr [esp + 0x78], eax */ { const u32 m_ = (u32)(esp + 0x78u); M32(m_) = (u32)(eax); }
  /* 10201a64 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10201a66 mov dword ptr [esp + 0x2c], 0 */ { const u32 m_ = (u32)(esp + 0x2cu); M32(m_) = (u32)(0x0u); }
  /* 10201a6e mov ecx, 0x12 */ { ecx = (u32)(0x12u); }
  /* 10201a73 lea edi, [esp + 0x30] */ edi = (u32)((u32)(esp + 0x30u));
  /* 10201a77 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10201a79 mov ecx, dword ptr [esp + 0x84] */ { const u32 m_ = (u32)(esp + 0x84u); ecx = (u32)(M32(m_)); }
  /* 10201a80 lea eax, [esp + 0x2c] */ eax = (u32)((u32)(esp + 0x2cu));
  /* 10201a84 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201a85 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201a86 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201a87 push 0x3ed */ { u32 v_ = 0x3edu; esp -= 4; M32(esp) = v_; }
  /* 10201a8c lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201a8f call 0x10204ac0 */ esp -= 4; M32(esp) = 0x10201a94u; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201a8fu); RETCHK(0x10201a94u, 0x10201a8fu); LOADALL;
  /* 10201a94 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201a96 jl 0x10201b13 */ if (LT_) goto L_10201b13;
  /* 10201a98 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10201a9a mov dword ptr [esp + 0xc], eax */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(eax); }
  /* 10201a9e mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10201aa2 mov dword ptr [esp + 0x14], eax */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(eax); }
  /* 10201aa6 mov dword ptr [esp + 0x18], eax */ { const u32 m_ = (u32)(esp + 0x18u); M32(m_) = (u32)(eax); }
  /* 10201aaa mov dword ptr [esp + 0x1c], eax */ { const u32 m_ = (u32)(esp + 0x1cu); M32(m_) = (u32)(eax); }
  /* 10201aae mov dword ptr [esp + 0x20], eax */ { const u32 m_ = (u32)(esp + 0x20u); M32(m_) = (u32)(eax); }
  /* 10201ab2 mov dword ptr [esp + 0x24], eax */ { const u32 m_ = (u32)(esp + 0x24u); M32(m_) = (u32)(eax); }
  /* 10201ab6 mov dword ptr [esp + 0x28], eax */ { const u32 m_ = (u32)(esp + 0x28u); M32(m_) = (u32)(eax); }
  /* 10201aba mov eax, dword ptr [esp + 0x50] */ { const u32 m_ = (u32)(esp + 0x50u); eax = (u32)(M32(m_)); }
  /* 10201abe cmp al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10201ac0 mov dword ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(0x0u); }
  /* 10201ac8 je 0x10201ace */ if (ZF_) goto L_10201ace;
  /* 10201aca cmp al, 3 */ { u32 a_ = (eax & 0xffu), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10201acc jne 0x10201aee */ if (!ZF_) goto L_10201aee;
L_10201ace:;
  /* 10201ace mov ecx, dword ptr [esp + 0x54] */ { const u32 m_ = (u32)(esp + 0x54u); ecx = (u32)(M32(m_)); }
  /* 10201ad2 push 0x1f */ { u32 v_ = 0x1fu; esp -= 4; M32(esp) = v_; }
  /* 10201ad4 lea edx, [esp + 0x5c] */ edx = (u32)((u32)(esp + 0x5cu));
  /* 10201ad8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201ad9 lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 10201add push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201ade mov dword ptr [esp + 0x14], ecx */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(ecx); }
  /* 10201ae2 call 0x10204e10 */ esp -= 4; M32(esp) = 0x10201ae7u; SAVEALL; F_10204e10(c); ABI_CHECK(0x10204e10u, 0x10201ae2u); RETCHK(0x10201ae7u, 0x10201ae2u); LOADALL;
  /* 10201ae7 mov eax, dword ptr [esp + 0x5c] */ { const u32 m_ = (u32)(esp + 0x5cu); eax = (u32)(M32(m_)); }
  /* 10201aeb add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10201aee:;
  /* 10201aee mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10201af1 mov esi, dword ptr [esp + 0x88] */ { const u32 m_ = (u32)(esp + 0x88u); esi = (u32)(M32(m_)); }
  /* 10201af8 mov edx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); edx = (u32)(M32(m_)); }
  /* 10201afa push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201afb lea esi, [esp + 0xc] */ esi = (u32)((u32)(esp + 0xcu));
  /* 10201aff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201b00 mov esi, dword ptr [esp + 0x59] */ { const u32 m_ = (u32)(esp + 0x59u); esi = (u32)(M32(m_)); }
  /* 10201b04 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201b05 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201b06 lea eax, [esp + 0x40] */ eax = (u32)((u32)(esp + 0x40u));
  /* 10201b0a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201b0b mov eax, dword ptr [esp + 0x40] */ { const u32 m_ = (u32)(esp + 0x40u); eax = (u32)(M32(m_)); }
  /* 10201b0f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201b10 call dword ptr [edx + 8] */ { const u32 m_ = (u32)(edx + 0x8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201b13u; SAVEALL; call_ind(c, t_); RETCHK(0x10201b13u, 0x10201b10u); LOADALL; }
L_10201b13:;
  /* 10201b13 mov ecx, dword ptr [esp + 0x78] */ { const u32 m_ = (u32)(esp + 0x78u); ecx = (u32)(M32(m_)); }
  /* 10201b17 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201b18 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201b19 call 0x10204f65 */ esp -= 4; M32(esp) = 0x10201b1eu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201b19u); RETCHK(0x10201b1eu, 0x10201b19u); LOADALL;
  /* 10201b1e add esp, 0x74 */ { u32 a_ = esp, b_ = 0x74u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201b21 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201b30(CPU *c) {
  NATIVE_HOOK(0x10201b30u) REGS; LOADALL;
L_10201b30:;
  /* 10201b30 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10201b31 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10201b33 and esp, 0xfffffff8 */ { u32 a_ = esp, b_ = 0xfffffff8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esp = (u32)(r_); }
  /* 10201b36 sub esp, 0x2e0 */ { u32 a_ = esp, b_ = 0x2e0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10201b3c mov eax, dword ptr [0x1020d040] */ { const u32 m_ = (u32)(0x1020d040u); eax = (u32)(M32(m_)); }
  /* 10201b41 mov edx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201b44 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201b45 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10201b46 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201b48 mov dword ptr [esp + 0x2e4], eax */ { const u32 m_ = (u32)(esp + 0x2e4u); M32(m_) = (u32)(eax); }
  /* 10201b4f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10201b51 mov byte ptr [esp + 8], 0 */ { const u32 m_ = (u32)(esp + 0x8u); M8(m_) = (u8)(0x0u); }
  /* 10201b56 mov ecx, 0xb4 */ { ecx = (u32)(0xb4u); }
  /* 10201b5b lea edi, [esp + 0xc] */ edi = (u32)((u32)(esp + 0xcu));
  /* 10201b5f rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 10201b61 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10201b64 lea eax, [esp + 8] */ eax = (u32)((u32)(esp + 0x8u));
  /* 10201b68 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201b69 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201b6a push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201b6b push 0x3ef */ { u32 v_ = 0x3efu; esp -= 4; M32(esp) = v_; }
  /* 10201b70 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201b73 call 0x10204ac0 */ esp -= 4; M32(esp) = 0x10201b78u; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201b73u); RETCHK(0x10201b78u, 0x10201b73u); LOADALL;
  /* 10201b78 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201b7a jl 0x10201b92 */ if (LT_) goto L_10201b92;
  /* 10201b7c mov edx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10201b7f mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10201b82 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10201b84 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201b85 lea edx, [esp + 0x10] */ edx = (u32)((u32)(esp + 0x10u));
  /* 10201b89 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201b8a mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10201b8e push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201b8f call dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201b92u; SAVEALL; call_ind(c, t_); RETCHK(0x10201b92u, 0x10201b8fu); LOADALL; }
L_10201b92:;
  /* 10201b92 mov ecx, dword ptr [esp + 0x2e4] */ { const u32 m_ = (u32)(esp + 0x2e4u); ecx = (u32)(M32(m_)); }
  /* 10201b99 call 0x10204f65 */ esp -= 4; M32(esp) = 0x10201b9eu; SAVEALL; F_10204f65(c); ABI_CHECK(0x10204f65u, 0x10201b99u); RETCHK(0x10201b9eu, 0x10201b99u); LOADALL;
  /* 10201b9e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10201b9f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201ba0 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10201ba2 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10201ba3 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201bb0(CPU *c) {
  NATIVE_HOOK(0x10201bb0u) REGS; LOADALL;
L_10201bb0:;
  /* 10201bb0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201bb1 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201bb5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201bb6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201bb8 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10201bbc lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10201bc0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201bc1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201bc2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201bc3 push 0x3f1 */ { u32 v_ = 0x3f1u; esp -= 4; M32(esp) = v_; }
  /* 10201bc8 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201bcb mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10201bd3 call 0x10204ac0 */ esp -= 4; M32(esp) = 0x10201bd8u; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201bd3u); RETCHK(0x10201bd8u, 0x10201bd3u); LOADALL;
  /* 10201bd8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201bda jl 0x10201bee */ if (LT_) goto L_10201bee;
  /* 10201bdc mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10201be0 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10201be3 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10201be5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201be6 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201bea push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201beb call dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201beeu; SAVEALL; call_ind(c, t_); RETCHK(0x10201beeu, 0x10201bebu); LOADALL; }
L_10201bee:;
  /* 10201bee pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201bef pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10201bf0 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_10201c90(CPU *c) {
  NATIVE_HOOK(0x10201c90u) REGS; LOADALL;
L_10201c90:;
  /* 10201c90 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201c91 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201c95 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10201c96 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10201c98 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10201c9c lea eax, [esp + 4] */ eax = (u32)((u32)(esp + 0x4u));
  /* 10201ca0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10201ca1 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10201ca2 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201ca3 push 0x3f1 */ { u32 v_ = 0x3f1u; esp -= 4; M32(esp) = v_; }
  /* 10201ca8 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10201cab mov dword ptr [esp + 0x14], 0 */ { const u32 m_ = (u32)(esp + 0x14u); M32(m_) = (u32)(0x0u); }
  /* 10201cb3 call 0x10204ac0 */ esp -= 4; M32(esp) = 0x10201cb8u; SAVEALL; F_10204ac0(c); ABI_CHECK(0x10204ac0u, 0x10201cb3u); RETCHK(0x10201cb8u, 0x10201cb3u); LOADALL;
  /* 10201cb8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10201cba jl 0x10201cce */ if (LT_) goto L_10201cce;
  /* 10201cbc mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10201cc0 mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10201cc3 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 10201cc5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201cc6 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10201cca push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10201ccb call dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10201cceu; SAVEALL; call_ind(c, t_); RETCHK(0x10201cceu, 0x10201ccbu); LOADALL; }
L_10201cce:;
  /* 10201cce pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10201ccf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10201cd0 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}
